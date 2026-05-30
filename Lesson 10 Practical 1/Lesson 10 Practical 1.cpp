#include <iostream>
#include <Windows.h>

using namespace std;

template<typename T>
T maxNumber(T* num1, T* num2);

template<typename T>
void numberSign(T* number);

template<typename T>
void swapValues(T* num1, T* num2);

template<typename T>
void calculator(T* num1, T* num2);

int arraySum(int* arr, int size);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	// Задание 1
	/*
	Используя указатели и оператор разыменования (*),
	определить наибольшее из двух чисел.
	*/

	cout << "Задание 1\n";

	int a = 10;
	int b = 25;

	cout << "Наибольшее число: " << maxNumber(&a, &b) << "\n\n";


	// Задание 2
	/*
	Используя указатели и оператор разыменования (*),
	определить знак числа.
	*/

	cout << "Задание 2\n";

	int number;

	cout << "Введите число: ";
	cin >> number;

	numberSign(&number);

	cout << '\n';


	// Задание 3
	/*
	Используя указатели и оператор разыменования (*),
	поменять местами значения двух переменных.
	*/

	cout << "Задание 3\n";

	int x = 5;
	int y = 10;

	cout << "До обмена: " << x << ' ' << y << '\n';

	swapValues(&x, &y);

	cout << "После обмена: " << x << ' ' << y << "\n\n";


	// Задание 4
	/*
	Простой калькулятор используя указатели.
	*/

	cout << "Задание 4\n";

	int num1 = 20;
	int num2 = 5;

	calculator(&num1, &num2);

	cout << '\n';


	// Задание 5
	/*
	Используя указатель на массив,
	посчитать сумму элементов массива.
	*/

	cout << "Задание 5\n";

	const int size = 5;

	int arr[size] = { 10, 20, 30, 40, 50 };

	cout << "Сумма элементов: " << arraySum(arr, size) << '\n';
}


template<typename T>
T maxNumber(T* num1, T* num2) {
	if (*num1 > *num2) {
		return *num1;
	}
	else {
		return *num2;
	}
}


template<typename T>
void numberSign(T* number) {
	if (*number > 0) {
		cout << "Положительное число\n";
	}
	else if (*number < 0) {
		cout << "Отрицательное число\n";
	}
	else {
		cout << "Число равно нулю\n";
	}
}


template<typename T>
void swapValues(T* num1, T* num2) {
	T temp = *num1;
	*num1 = *num2;
	*num2 = temp;
}


template<typename T>
void calculator(T* num1, T* num2) {
	cout << "Сложение: " << *num1 + *num2 << '\n';
	cout << "Вычитание: " << *num1 - *num2 << '\n';
	cout << "Умножение: " << *num1 * *num2 << '\n';
	cout << "Деление: " << *num1 / *num2 << '\n';
}


int arraySum(int* arr, int size) {
	int sum = 0;

	for (int i = 0; i < size; i++) {
		sum += *(arr + i);
	}

	return sum;
}