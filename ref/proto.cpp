#include <iostream>
using namespace std;

//void Sum(int a, int b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}

//void Sum(double a, double b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}
// 
//void Sum(char a, char b)
//{
//	cout << a << " + " << b << " = " << a + b << endl;
//}

template<class T>
void Sum(T a, T b)
{
	cout << a << " + " << b << " = " << a + b << endl;
}

template<class A>
void Den(A a, A b)
{
	cout << a << " - " << b << " = " << a - b << endl;
}

template<class B>
void Mul(B a, B b)
{
	cout << a << " * " << b << " = " << a * b << endl;
}

template<class C>
void Div(C a, C b)
{
	cout << a << " / " << b << " = " << a / b << endl;
}

int main()
{
	Sum(1, 2);
	Sum(1.5, 2.7);
	Sum('a', 'b');

	Den(1, 2);
	Den(1.5, 2.7);
	Den('a', 'b');

	Mul(1, 2);
	Mul(1.5, 2.7);
	Mul('a', 'b');

	Div(1, 2);
	Div(1.5, 2.7); //0.5
	Div('a', 'b'); 

}