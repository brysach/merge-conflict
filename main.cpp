#include <iostream>
using namespace std;

int add(int, int);
int division(int, int);
int subtraction(int, int);

int main()
{
    int a = 4;
    int b = 2;

    cout << add(a, b);
    cout << division(a, b);
    cout << subtraction(a, b);

    return 0;
}

int add(int a, int b)
{
    return a + b;
}
int division(int a, int b)
{
    return a / b;
}

int subtraction(int a, int b)
{
    return a - b;
}