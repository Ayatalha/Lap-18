// Lap 18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Absolute value of a number by ternary operators

#include <iostream>
using namespace std;

int main()
{
	int num;
	cout << "Enter the number ,please: ";
	cin >> num;
	int absValue = (num >= 0) ? num : -num;
	cout << "Absolute value of a number= " << absValue;
	return 0;

}

