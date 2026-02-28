/* Program Name : W2ExampleInheritance.cpp
programmer:your name
Date:2-28-2026
version 1.0
We create class Rectangle then inherit the box class then we find volume of the box

*/

#include <iostream>
using namespace std;

class Rectangle 
{

protected:
	double width, length;
public:
	//Default constructor
	Rectangle() {
		width = 0.0;
		length = 0.0;
	}

	//constructor with two argumeents
	Rectangle(double w, double len) {
		width = w;
		length = len;
	}

	//getter or accessor member function
	//setter or mutator

	// to calculate area of rectangle
	double calcArea() {
		return width * length;
	}

	void display() {
		cout << "The area is " << calcArea();

	}
};

class Box :public Rectangle {
private:
	double height;
public:
	//default constructor
	Box() {
		height = 0.0;
		Rectangle();
	}
	//constructor with 3 arguments
	Box(double wid, double ln, double h) :Rectangle(wid, ln)//we invoke the parent construntor 
	{
		height = h;
	}

	//getter or accessor function
	double getHeight() {
		return height;
	}
	//setter or mutator
	void setHeight(double he) {
		height = he;

	}
	double volume() {
		return width * length * height;
	}
	void displayvolume() {
		cout << "The volume of Box is " << volume() << endl;
	}

};

//driver for classes
int main() {
	Box b1;
	Box b2(8, 10, 3);
	b2.displayvolume();
}
