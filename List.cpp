//========================================================
// Bach Nguyen
// List.cpp
// December 2023
// This file contains the class methods for the List class
//========================================================

#include <iostream>
#include <string>
#include "List.h"

using namespace std;

//========================================================
// default constructor
// Creates a new empty List object with type T
// Parameters:
//     None
// Return value: 
//     None
//========================================================
template <typename T>
                List<T>::List           (void) 
{
    head = NULL;
}

//========================================================
// copy constructor
// Creates a new List that is a copy of the existing list
// Parameters:
//     None
// Return value: 
//     None
//========================================================
template <class T>
                List<T>::List           (const List<T> &mylist)
{
    head = NULL;
    Node *ptr = mylist.head;

    while (ptr != NULL)
    {
        append(ptr->item);
        ptr = ptr->next;
    }
}

//========================================================
// destructor
// Cleans up memory of the list
// Parameters:
//     None
// Return value: 
//     None
//========================================================
template <class T>
                List<T>::~List          (void) 
{
    Node *temp;
    Node *ptr = head;

    while (ptr != NULL)
    {
        temp = ptr;
        ptr = ptr->next;
        delete temp;
    }

}

//========================================================
// assignment operator
// Parameters:
//     Type T List reference to object
// Return value: 
//     Current object
//========================================================
template <class T>
List<T>         List<T>::operator=      (const List<T> &mylist) 
{
    Node *temp;
    Node *ptr = head;

    while (ptr != NULL)
    {
        temp = ptr;
        ptr = ptr->next;
        delete temp;
    }

    head = NULL;
    Node *qtr = mylist.head;

    while (qtr != NULL)
    {
        append(qtr->item);
        qtr = qtr->next;
    }

    return *this;
}

//========================================================
// append
// Appends a new item onto the back of the list
// Parameters:
//     Type T item
// Return value: 
//     None
//========================================================
template <typename T>
void		    List<T>::append		    (const T &item)
{
	Node *qtr = new Node;

    qtr->item = item;
    qtr->next = NULL;

	if (head == NULL)
	{
		head = qtr;
	}
	else
	{
		Node *ptr = head;

		while (ptr->next != NULL)
			ptr = ptr -> next;
		ptr->next = qtr;
	}

}

//========================================================
// operator[]
// Accesses (by reference) the item at the specified index
// A program-termination error is issued if the index is 
// invalid. Invalid indices are less than 0 or greater 
// than length-1.
// Parameters:
//     An integer for the position
// Return value: 
//     An item at the specified index
//========================================================
template <typename T>
T &			    List<T>::operator[]	        (int index)
{
    if (index < 0 || index > length()-1) 
    {
        cout << "Index out of bounds!" << endl;
        exit(EXIT_FAILURE);
    }

    Node *ptr = head;
    for (int i = 0; i < index; i++) 
    {
        ptr = ptr->next;
    }

    return ptr->item;
}

//========================================================
// insert
// Inserts a new value at the specified position. Valid 
// indices for the position are 0 ... length. Inserting 
// at position=length is like an append. Existing values 
// in the list are moved up one index location to make 
// room for the new item. A run-time error is generated 
// for an invalid index.
// Parameters:
//     Type T item, an integer for position
// Return value: 
//     None
//========================================================
template <typename T>
void		    List<T>::insert             (const T &item, int index)
{
    if (index < 0 || index > length())
    {
        cout << "Index out of bounds!" << endl;
        exit(EXIT_FAILURE);
    }
    
    Node *qtr = new Node{item, nullptr};

    if (index == 0) 
    {
        qtr->next = head;
        head = qtr;
    } 
    else 
    {
        Node *ptr = head;

        for (int i = 0; i < index - 1; i++) 
        {
            ptr = ptr->next;
        }

        qtr->next = ptr->next;
        ptr->next = qtr;
    
    }   
}

//========================================================
// remove
// Removes an item at the specified location. Valid 
// locations are 0...length-1. A run-time error is 
// generated for an invalid index
// Parameters:
//     An integer for the position
// Return value: 
//     None
//========================================================
template <typename T>
void                List<T>::remove		    (int index)
{
    if (index < 0 || index > length()-1) 
    {
        cout << "Index out of bounds!" << endl;
        exit(EXIT_FAILURE);
    }
    else
    {
        Node *temp;
        if (index == 0) 
        {
            temp = head;
            head = head->next;
        } 
        else 
        {
            Node *ptr = head;
            for (int i = 0; i < index - 1; i++) 
            {
                ptr = ptr->next;
            }
            temp = ptr->next;
            ptr->next = temp->next;
        }

        delete temp;
    }
}

//========================================================
// operator+
// Concatenates two lists into a new list
// Does not change either existing list
// Parameters:
//     Type T List reference to object
// Return value: 
//     A type T List made from two lists
//========================================================
template <typename T>
List<T>		        List<T>::operator+	    (const List<T> &mylist) const
{
    List<T> result;

    Node *ptr = head;
    Node *qtr = mylist.head;

    while (ptr != NULL) 
    {
        result.append(ptr->item);
        ptr = ptr->next;
    }

    while (qtr != NULL) 
    {
        result.append(qtr->item);
        qtr = qtr->next;
    }

    return result;
}

//========================================================
// length
// Returns the number of items in the list
// Parameters:
//     None
// Return value: 
//     An integer for the number of items in the list
//========================================================
template <typename T>
int                 List<T>::length         (void) const
{
    Node * ptr = head;
	int count = 0;
	
	while (ptr != NULL)
	{
		count++;
		ptr = ptr->next;
	}

	return count;
}

//========================================================
// isEmpty
// Returns true if the list is empty, false otherwise
// Parameters:
//     None
// Return value: 
//     A boolean depending on if the list is empty or not
//========================================================
template <typename T>
bool		        List<T>::isEmpty        (void) const
{
    return head == NULL;
}

//========================================================
// clear
// Removes all items from the list
// Parameters:
//     None
// Return value: 
//     None
//========================================================
template <typename T>
void		        List<T>::clear		    (void)
{
    this->~List();
    head = NULL;
}