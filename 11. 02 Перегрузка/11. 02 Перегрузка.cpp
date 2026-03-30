#include "Point.h"
using namespace std;
#include <iostream>

int main() {
    Point a(2, 3);
    Point b(4, 5);

    Point c = a + b;
    c.Show();

    Point d = a + 5;
    d.Show();

    Point e = 10 + a;
    e.Show();

    ++a;
    a.Show();

    a++;
    a.Show();

    return 0;
}
