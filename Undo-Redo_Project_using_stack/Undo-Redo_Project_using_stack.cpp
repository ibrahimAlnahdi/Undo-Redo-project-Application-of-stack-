// Undo-Redo_Project_using_stack.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "clsMyString.h"
using namespace std;
int main()
{
	cout << "\n\n\t\t\t\t\t\t Undo/Redo Project \n\n";
	clsMyString s1;
	cout << "\ns1 value : " << s1.Value;
	s1.Value = "ibrahim";
	cout << "\ns1 value : " << s1.Value;
	s1.Value = "ibrahim2";
	cout << "\ns1 value : " << s1.Value;
	s1.Value = "ibrahim3";
	cout << "\ns1 value : " << s1.Value;
	cout << "\n\n Undo ";
	cout << "\n______________________";
	s1.Undo();
	cout << "\ns1 after Undo " << s1.Value;
	s1.Undo();
	cout << "\ns1 after Undo " << s1.Value;
	s1.Undo();
	cout << "\ns1 after Undo " << s1.Value;
	cout << "\n\n Redo ";
	cout << "\n______________________";
	s1.Redo();
	cout << "\ns1 after Redo " << s1.Value;
	s1.Redo();
	cout << "\ns1 after Redo " << s1.Value;
	s1.Redo();
	cout << "\ns1 after Redo " << s1.Value;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
