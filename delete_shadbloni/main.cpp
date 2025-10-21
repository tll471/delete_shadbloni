#include<iostream>
#include "Myarray.h"
#include<time.h>
using namespace std;


int main()
{
	srand(time(0));
	DynamicArray<int> obj1;
	obj1.Output();

	DynamicArray<char> obj2;
	obj2.Output();

	DynamicArray<double>obj3;
	obj3.Output();

	cout << "Index: " << endl;
	cout << obj1.GetIndex(1) << endl;
	cout << endl;
	cout << obj1 << endl;
	cout << obj2 << endl;

	obj1++;
	obj1.Output();
	obj1--;
	obj1.Output();

	obj1.SetIndex(1, 100);
}