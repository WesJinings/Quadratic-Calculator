#include <iostream>
#include <cmath>

using namespace std;

int main()

{ 
	double a;
	cout << "Insert 'a' Value: ";
	cin >> a;
	double b;
	cout << "Insert 'b' Value: ";
	cin >> b;
	double c;
	cout << "Insert 'c' Value: ";
	cin >> c;
	double d=pow(b,2)-4*(a*c);
	cout << "Value of 'd': " << d << endl;
double x=((-1*b)+sqrt(d)) /(2*a);
 	cout << "Positive 'x': " << x << endl;
	 double y=((-1*b)-sqrt(d))/(2*a);
	cout << "Negative 'x': " << y << endl; 
}
