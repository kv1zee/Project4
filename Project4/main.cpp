#include<iostream>
#include "Point.h"
using namespace std;

int main()
{
    Point a(1, 5), b(1, 5);

    a.Print();

    Point d = 10 + a;
    d.Print();
    --d;
    d--;
    d.Print();

    Point a1 = 15 - a;
    a1.Print();

    Point a2 = 2 * a;
    a2.Print();

    Point a3 = 10 / a;
    a3.Print();

    Point a4 = a * 2;
    a4.Print();

    ++a1;
    a1.Print();

    return 0;
}
