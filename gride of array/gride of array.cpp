#include<iostream>
#include<string>
#include<math.h>
using namespace std;
void ReadArrayData(int x[3]) {
	cout << "Please Enter your Number1\n";
	cin >> x[0];
	cout << "Please Enter your Number2\n";
	cin >> x[1];
	cout << "Please Enter your Number3\n";
	cin >> x[2];
}
void PrintArrayData(int x[3]) {
	cout << "x[0]= " << x[0] << endl;
	cout << "x[1]= " << x[1] << endl;
	cout << "x[2]= " << x[2] << endl;
	cout << "The Sum of Array is: " << x[0] + x[1] + x[2] << endl;
	cout << "The Average of Array is: " << (x[0] + x[1] + x[2]) / 3.0 << endl;
}

int main()
{
	int x[3];
	ReadArrayData(x);
	PrintArrayData(x);
}
