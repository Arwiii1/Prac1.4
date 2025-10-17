#include <iostream>
#include <cmath>
using namespace std;
void task1()
{
	int sum = 0;
	int i = 1;
	while (i < 6) {
		sum += i;
		i++;
	}
	cout << sum << endl;
}

void task2() {
	int N;
	cout << "Enter N: " << endl;
	cin >> N;

	int factorial = 1;
	for (int i = 1; i <= N; i++)
	{factorial *= i; }
	cout << factorial << endl;
}

void task3() {
	int N;
	cout << "Enter even number: ";
	cin >> N;

	int sum_even = 0;
	for (int i = 0; i <= N; i += 2) {
		sum_even += i;
	}
	cout << "Sum of all even numbers from 0 to " << N << " = " << sum_even << endl;
}

void task4() {
	double a1, d;
	int n;
	cout << "Enter a1 (first term of progression): ";
	cin >> a1;
	cout << "Enter d (difference of the progression): ";
	cin >> d;
	cout << "Enter n (number of elements): ";
	cin >> n;

	double product = 1;
	for (int i = 0; i < n; i++) {
		double ai = a1 + i * d;
		product *= ai;
	}
	cout << "The product of the first " << n << " elements of progression = " << product << endl;
}

void task5() {
	double h = 0.01;
	const double PI = 3.141592653589793;
	cout << "Table of values of f(x) = cos(x) from 0 to PI with a step of 0.01: " << endl;
	for (double x = 0; x <= PI; x += h) {
		cout << "x = " << x << " cos (x) = " << cos(x) << endl;
	}

}

int main() {
	task1();
	task2();
	task3();
	task4();
	task5();
}