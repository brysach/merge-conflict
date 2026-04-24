#include <iostream>
using namespace std;

int division(int, int);

int main()
{
    int a = 4;
    int b = 2;

    cout << division(a, b);

    return 0;
}

int division(int a, int b)
{
    return a / b;
}