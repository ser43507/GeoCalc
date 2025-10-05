/*
* File: GeoCalc
* Programmer: Sarah Roberts
* Date: 10/5/2025
*/
// This program is designed to calculate the area of specific geometric shapes

#include <iostream>
#include <cmath>

using namespace std; 

int main()
{
	//menu 

	int var; 

	cout << " Geometry Calculator " << endl;
	cout << " 1. Calculate the Area of a Circle.\n"; 
	cout << " 2. Calculate the Area of a Rectangle.\n";
	cout << " 3. Calculate the Area of a Triangle. \n";
	cout << " 4. Quit. \n"; 
	cout << "Enter your choice (1-4)\n : "; 

	cin >> var; 


	if (var == 1) { 

		const double PI = 3.14159;
		double area, radius; 

		cout << "What is the radius of the circle?\n"; 
		cin >> radius; 
		area = PI * pow(radius, 2.0); 
		cout << "The area is " << area << endl; 

	}
	 else if (var == 2) {

		double length, width, area;

		cout << "What is the lenght of the rectangle?\n";
		cin >> length;
		cout << "What is the width of the rectangle?\n";
		cin >> width; 
		area = length * width;
		cout << "The area is " << area << endl;

	}
	else if (var == 3) {

		double Blength, height, area; 

		cout << "What is the length of the triangle's base?"; 
		cin >> Blength; 
		cout << "What is the height of the triangle?";
		cin >> height;
		area = Blength * height * .5; 
		cout << "The area is " << area << endl;

	}
	else if (var == 4) {
		
	}
	else {
		cout << "Error : number is out of range (1-4).\n"; 
	}

	return 0; 

}


