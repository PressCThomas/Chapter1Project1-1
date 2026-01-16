/*
Project 1-1
FileName: Chapter1Project1-1
Date: January 16, 2026
Programmer: Thomas Pressey

Requirements: Program that accepts pay rate and hours worked, then computes and displays gross pay

Step 1: Asking the user how many hours they've worked
    Get Pay Rate
        Prompt for pay rate
	Get Hours Worked
	    Prompt for hours worked
        Read Hours Worked
Step 2: Calculate gross pay
	Gross Pay = Pay Rate * Hours Worked
Step. 3: Display gross pay to user
*/

#include <iostream>
using namespace std;
int main()
{
	double hours, payRate, payCheck; // Establishing variables for hours worked, payrate & gross pay

	// Getting the payrate from the user
	cout << "Please enter your payrate: ";
		cin >> payRate;
	
	// Getting the hours worked from the user
		cout << " Please enter the number of hours worked: ";
		cin >> hours;

	// Calculating paycheck
		payCheck = payRate * hours;
		cout << " Your paycheck is: $" << payCheck << endl; 
	return 0;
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
