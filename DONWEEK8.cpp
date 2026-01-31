#include <iostream>
using namespace std;

class Square {
protected:
    double side;

public:
    Square() {
        side = 0;
    }

    Square(double s) {
        side = s;
    }

    virtual ~Square() {}

    double getPeri() {
        return 4 * side;
    }

    virtual double getArea() {
        return side * side;
    }
};

class Cube : public Square {
public:
    Cube() : Square() {}

    Cube(double s) : Square(s) {}

    ~Cube() {}

    double getArea() override {
        return 6 * side * side;   // surface area
    }

    double getVolume() {
        return side * side * side;
    }
};

int main() {
    Square sq(4);
    Cube cb(4);

    cout << "Square Perimeter: " << sq.getPeri() << endl;
    cout << "Square Area: " << sq.getArea() << endl;

    cout << "Cube Surface Area: " << cb.getArea() << endl;
    cout << "Cube Volume: " << cb.getVolume() << endl;

    return 0;
}