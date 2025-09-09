//Colin Reichl
//Assignment 2: Rectangle Area

#include <conio.h>
#include <iostream>

using namespace std;

//Declaring functions
int GetLengthFromUser();
int GetWidthFromUser();
int CalculateArea(int width,int length);
void DisplayArea(int area);


int main()
{
	int length = GetLengthFromUser();
	int width = GetWidthFromUser();
	int area = CalculateArea(length, width);
	DisplayArea(area);

	(void)_getch();//wait for key press
	return 0;
}
//Getting the length of a rectangle from user and returning it
int GetLengthFromUser()
{
	int length = 0;
	cout << "Please input the length of a rectangle: ";
	cin >> length;
	return length;
}
//Getting the width of a rectangle from user and returning it
int GetWidthFromUser()
{
	int width = 0;
	cout << "Please input the width of a rectangle: ";
	cin >> width;
	return width;
}
//Calculating the area of the rectangle using the input numbers
int CalculateArea(int length, int width)
{
	int area = 0;
	area = length * width;
	return area;
}
//Displays the area of the rectangle
void DisplayArea(int area)
{
	cout << "Your rectangle's area is: " << area << "\n";
}