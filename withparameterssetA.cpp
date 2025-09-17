// Justine C. Escueta
// COE 251
// Prof: Engr. Marlon Bagara

// Without Parameters

// Libraries
#include <iostream>
#include <conio.h>
#include <iomanip> // This library is for fixed, this is for decimal places, and setprecision for how many decimal places
#include <math.h>
#include <time.h>
#include <fstream>
#include <string.h>
#include <windows.h>
#include <process.h>

// Namespace
using namespace std;

// gotoxy
void gotoxy (int,int);
void clrscr();

void gotoxy(int x,int y)

{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;

	dwCursorPosition.X=x;
	dwCursorPosition.Y=y;
	hConsoleOutput=GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);

}

void clrscr()

{

	system("cls");

}

ofstream record; // Declaration, I declare it here so I can use it in main function and subfunction such as; sub, add, mult, and div

// Subfunction prototype
float add(float, float, float);
void sub(float, float, float);
float mult(float, float, float);
void div(float, float, float);

// Main function
int main(){
	
	// Declaration of Variables
	float firstn, secondn, thirdn;
	
		// Opening a file and creating a namefile
		record.open("copyfile", ios::app); 
	
			// Current date and time
			time_t now = time(0);
			
			// Convert now to string form
			char* dt = ctime(&now);
				
	// For time		
	record<<"\nThe local time and date is: "<<dt<<endl;
	cout<<"\nThe local time and date is: "<<dt<<endl;	
	
	// Input for the 1st number
	gotoxy(5,5); cout<<"Input the 1st number here: "; cin>>firstn;
	// Record for the 1st number
	record<<"Input the 1st number here: "; record<<firstn<<endl;
	// Input for the 2nd number
	gotoxy(5,6); cout<<"Input the 2nd number here: "; cin>>secondn;
    // Record for the 2nd number
	record<<"Input the 2nd number here: "; record<<secondn<<endl;
	// Input for the 3rd number
	gotoxy(5,7); cout<<"Input the 3rd number here: "; cin>>thirdn;
	// Record for the 3rd number
	record<<"Input the 3rd number here: "; record<<thirdn<<endl;
	
	// Line
	gotoxy(5, 8); cout<<"============================================="; record<<"============================================="<<endl;
	
	// Header and Record for Addition
	gotoxy(15,9); cout<<"A D D I T I O N"; record<<"A D D I T I O N"<<endl;
	
	// Print and Calling the Subfunction add
	gotoxy(15, 11); cout<<"Sum = "<<fixed<<setprecision(2)<<add(firstn, secondn, thirdn)<<endl;
	
	// Record for the Subfunction add
	record<<"Sum = "; record<<fixed<<setprecision(2)<<add(firstn, secondn, thirdn)<<endl; // I accidentally discovered that by putting fixed setprecision in record also affects other subfunction variable's record except to those subfunction variable's record that has their own fixed setprecision included
	
	// Calling the sub Subfunction for Subtraction
	sub(firstn, secondn, thirdn);
	
	// Header and Record for Multiplication
	gotoxy(15, 17); cout<<"M U L T I P L I C A T I O N"; record<<"M U L T I P L I C A T I O N"<<endl;
	
	// Print and Calling Subfunction mult
	gotoxy(15, 19); cout<<"Product = "<<fixed<<setprecision(2)<<mult(firstn, secondn, thirdn);
	
	// Record for the Subfunction mult
	record<<"Product = "; record<<mult(firstn, secondn, thirdn)<<endl;
	
	// Calling the div Subfunction for Division
	div(firstn , secondn, thirdn);
	
	// Display a line
	record<<"================================"<<endl;

	// Close the opened file 
	record.close();
	
	getch();
	
} // End of the Main function

float add(float a, float b, float c) // Subfunction
{
	// Declaration of Variables
	float sum;
	
	// Variable Initialization
	sum = a + b + c;
	
	// Return sum value to the Subfunction add
	return sum;
			
} // End of the Subfunction

void sub(float a, float b, float c) // Subfunction
{
	// Declaration of Variable
	float diff;
	
	// Variable Initialization
	diff = a - b;
		
	// Header and Record for the Subtraction
	gotoxy(15,13); cout<<"S U B T R A C T I O N";
	record<<"S U B T R A C T I O N"<<endl;
	
	// Print and Output for the difference
	gotoxy(15,15); cout<<"Difference = "<<fixed<<setprecision(2)<<diff<<endl;
	
	// Record for the difference
	record<<"Difference = ";record<<diff<<endl;
	
} // End of the Subfunction	

float mult(float a, float b, float c) // Subfunction
{
	// Declaration of Variables
	float product;
	
	// Variable Initializaton
	product = a * b * c;
	
	// Return the value of the product to the subfunction mult
	return product;
		
} // End of Subfunction

void div(float a, float b, float c) // Subfunction
{
	// Declaration of Variables
	float quotient;
	
	// Variable Initialization
	quotient = b / c;
	
	// Header and Record for the Division
	gotoxy(15, 21); cout<<"D I V I S I O N"; record<<"D I V I S I O N"<<endl; 
	
	// Print and Output of quotient
	gotoxy(15, 23); cout<<"Quotient = "<<fixed<<setprecision(3)<<quotient<<endl;
	
	// Record for the Quotient
	record<<"Quotient = "; record<<fixed<<setprecision(3)<<quotient<<endl; // 3 decimal places for more precise value
		
} // End of the Subfunction