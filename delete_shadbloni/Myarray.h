#pragma once
#include<iostream>
#include<time.h>
using namespace std;


template<class T >
class DynamicArray
{
	T* mas = nullptr;
	int size;
public:
	DynamicArray();
	void Output();
	~DynamicArray();
	T operator[](int index);
	int GetSize()const
	{
		return size;
	}
	T* GetPtr()const
	{
		return mas;
	}
	void SetSize(int s)
	{
		size = s;
	}
	void SetPtr(T* ptr)
	{
		mas = ptr;
	}
	void Input();

	T GetIndex(int index)
	{
		if (index >= 0 && index < size)
		{
			return mas[index];
		}
		else
		{
			cout << "Такой цифры не существует!";
			return -1; 
		}
	}

	DynamicArray<T> operator++(int)
	{
		DynamicArray<T> temp = *this;

		T* newMas = new T[size + 1];

		for (int i = 0; i < size; i++)
		{
			newMas[i] = mas[i];
		}
			
		newMas[size] = 0;

		mas = newMas;
		size++;

		return temp;
	}
	DynamicArray<T> operator--(int)
	{
		DynamicArray<T> temp = *this;

		T* newMas = new T[size - 1];

		for (int i = 0; i < size-1; i++)
		{
			newMas[i] = mas[i];
		}

		mas = newMas;
		size--;

		return temp;
	}

	void SetIndex(int a, int b)
	{
		if (a >= 0 && a < size)
		{
			mas[a] = b;
		}
		for (size_t i = 0; i < size; i++)
		{
			cout << mas[i] << ", ";
		}
	
	}
	
};
template<class T>
ostream& operator<< (ostream& os, DynamicArray<T>& b)
{
	for (size_t i = 0; i < b.GetSize(); i++)
	{
		cout << b.GetPtr()[i] << ", ";
	}
	cout << endl;
	return os;
}

template<class T>DynamicArray<T>::DynamicArray()
{
	size = 10;
	mas = new T[10];
	for (int i = 0; i < size; i++)
	{
		mas[i] = rand() % 100 * 1.2;
	}
}
template<class T>
void DynamicArray<T>::Output()
{
	for (int i = 0; i < size; i++)
	{
		cout << mas[i] << "\t";
	}
	cout << endl << endl;
}
template<class T>
DynamicArray<T>::~DynamicArray()
{
	if (mas != nullptr)
	{
		delete[] mas;
	}
}
template<class T>
T DynamicArray<T>::operator[](int index)
{
	return mas[index];
}

template<class T>
void DynamicArray<T>::Input()
{
	cout << "Input:" << endl;
	for (size_t i = 0; i < size; i++)
	{
		cin >> mas[i];
	}cout << endl;
}