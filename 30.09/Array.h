#pragma once
#include <iostream>
using namespace std;

template <class T>
class Array
{
private:
	T* arr;
	int size;

public:
	Array();
	Array(int size);
	Array(T mas[], int sz);
	Array(const Array<T>& other);
	Array<T>& operator=(const Array<T>& other);
	void Print();
	~Array();

	int GetSize() const;
	void SetSize(int NewSize, int grow = 1);
};

template<class T>
inline Array<T>::Array()
{
	arr = nullptr;
	size = 0;
}

template<class T>
inline Array<T>::Array(int size)
{
	this->size = size;
	arr = new int[size] {};
}

template<class T>
inline Array<T>::Array(T mas[], int sz)
{
	size = sz;
	arr = new int[size];

	for (int i = 0; i < size; i++)
	{
		arr[i] = mas[i];
	}
}

template<class T>
inline Array<T>::Array(const Array<T>& other)
{
	size = other.size;

	if (size > 0)
	{
		arr = new T[size];

		for (int i = 0; i < size; i++)
		{
			arr[i] = other.arr[i];
		}
	}

	else
	{
		arr = nullptr;
	}
}

template<class T>
inline Array<T>& Array<T>::operator=(const Array<T>& other)
{
	if (this == &other)
	{
		return *this;
	}

	size = other.size;

	if (size > 0)
	{
		arr = new T[size];

		for (int i = 0; i < size; i++)
		{
			arr[i] = other.arr[i];
		}
	}

	else
	{
		arr = nullptr;
	}

	return *this;
}

template<class T>
inline void Array<T>::Print()
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

template<class T>
inline Array<T>::~Array()
{
	delete[] arr;
	size = 0;
}

template<class T>
inline int Array<T>::GetSize() const
{
	return 0;
}

template<class T>
inline void Array<T>::SetSize(int NewSize, int grow)
{

}