#pragma once
#include <iostream>

using namespace std;

class Point {
    int x;
    int y;

public:
    Point() : x(0), y(0) {}

    Point(int x, int y) {
        this->x = x;
        this->y = y;
    }

    Point operator+(const Point& obj) const {
        return Point(x + obj.x, y + obj.y);
    }

    Point operator+(int numb) const {
        return Point(x + numb, y + numb);
    }

    Point& operator+=(int rs) {
        x += rs;
        y += rs;
        return *this;
    }

    bool operator==(const Point& obj) const {
        return x == obj.x && y == obj.y;
    }

    bool operator>(const Point& obj) const {
        return (x + y) > (obj.x + obj.y);
    }

    void Show() const {
        cout << "Point(" << x << ", " << y << ")" << endl;
    }

    int GetX() const {
        return x;
    }

    int GetY() const {
        return y;
    }

    operator int() const {
        return x + y;
    }

    operator double() const {
        return (x + y) / 2.0;
    }

    Point& operator++() {
        ++x;
        ++y;
        return *this;
    }

    Point operator++(int) {
        Point temp = *this;
        x++;
        y++;
        return temp;
    }
};

inline Point operator+(const int number, const Point& obj) {
    return Point(obj.GetX() + number, obj.GetY() + number);
}
