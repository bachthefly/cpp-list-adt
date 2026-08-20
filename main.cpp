//==============================================================
// Matt Kretchmar
// November 2023
// main.cpp
// This file is a driver for the List class.
//==============================================================

#include <iostream>
using namespace std;
#include "List.h"

//==============================================================
// main
//==============================================================

int main ( void )
{
    List<int> l1;

    l1.append(1);
    l1.append(2);
    l1.append(3);
    List<int> l2(l1);
    List<int> l3;

    l1.insert(4,1);
    cout << "l1 = " << l1 << endl;
    cout << "l1.length() = " << l1.length() << endl;

    l1[2] = 10;
    cout << "l1 = " << l1 << endl;
    cout << "l1.length() = " << l1.length() << endl;

    l1.remove(1);
    cout << "l1 = " << l1 << endl;
    cout << "l1.length() = " << l1.length() << endl;

    l3 = l2 + l1;
    cout << "l3 = l2 + l1 = " << l3 << endl;
    cout << "l3.length() = " << l3.length() << endl;

    cout << "l2 = " << l2 << endl;

    l2.clear();
    cout << "l2.clear() = " << l2 << endl;
    cout << "l2.length() = " << l2.length() << endl;
    cout << "l2 = " << l2 << endl;

    // Test the "doubling" ability of the list
    List<char> l5;
    for ( char c = 'a'; c <= 'g'; c++ )
        l5.append(c);
    List<char> l6 = l5;
    for ( char c = 'h'; c <= 'z'; c++ )
        l5.append(c);
    List<char> l7 = l5;
    l5.remove(19);

    cout << "l5 = " << l5 << endl;
    cout << "l6 = " << l6 << endl;
    cout << "l7 = " << l7 << endl;
 
    List<float> l8;
    l8.append(1.2f);
    l8.append(3.4f);
    l8.append(5.6f);

    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    l8.clear();
    cout << "l8 = " << l8 << endl;

    l8.append(5.1f);
    cout << "l8 = " << l8 << endl;
    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    l8.insert(6.2f, 0);
    cout << "l8 = " << l8 << endl;
    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    l8.insert(7.3f, 2);
    cout << "l8 = " << l8 << endl;
    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    l8.remove(1);
    cout << "l8 = " << l8 << endl;
    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    l8.remove(l8.length()-1);
    cout << "l8 = " << l8 << endl;
    cout << "l8[first] = " << l8[0] << endl;
    cout << "l8[last] = " << l8[l8.length()-1] << endl;

    List<int> l9;
    cout << l9.isEmpty() << endl;

    for (int i = 0; i < 11; i++)
        l9.append(i);
    cout << "l9 = " << l9 << endl; 
    //l9.insert(13,13);
    //cout << "l9[13] = " << l9[13] << endl; 
    cout << "l9 = " << l9 << endl; 

    List<int> l10;
    l10 = l1 + l2 + l9;
    cout << "l10 = " << l10 << endl;
    l9 = l1;
    cout << "l9 = " << l9 << endl;

    return 0;
}
