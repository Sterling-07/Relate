// Relate.cpp : This file contains the 'main' function. Program execution begins and ends there.


#include <iostream>
using namespace std;

string ChangeToText(int x)
{
	if (x == 1)
		cout << "True";
	else
		cout << "False";

}

int main()
{
	int a=1, b=2, c=3, d=4, e=5, f=6;
	string result;
	ChangeToText(a == b);
	
	cout << (a <= b) << endl;
	cout << ((a == b) && (a == a)) << endl;

}


