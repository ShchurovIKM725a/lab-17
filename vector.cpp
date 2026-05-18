#include <iostream>
#include <cmath>

using namespace std;

class Vector3D {
protected:
    double x1, y1, z1;
    double x2, y2, z2;

public:
    Vector3D() {
        x1 = y1 = z1 = 0;
        x2 = y2 = z2 = 0;
    }

    Vector3D(double ax1, double ay1, double az1,
        double ax2, double ay2, double az2) {
        x1 = ax1;
        y1 = ay1;
        z1 = az1;

        x2 = ax2;
        y2 = ay2;
        z2 = az2;
    }

    void input() {
        cout << "Enter coordinates of first point: ";
        cin >> x1 >> y1 >> z1;

        cout << "Enter coordinates of second point: ";
        cin >> x2 >> y2 >> z2;
    }

    void show() {
        cout << "Vector coordinates: ("
            << x2 - x1 << ", "
            << y2 - y1 << ", "
            << z2 - z1 << ")" << endl;
    }

    double getX() {
        return x2 - x1;
    }

    double getY() {
        return y2 - y1;
    }

    double getZ() {
        return z2 - z1;
    }
};

class AdvancedVector : public Vector3D {
public:
    AdvancedVector() : Vector3D() {}

    AdvancedVector(double ax1, double ay1, double az1,
        double ax2, double ay2, double az2)
        : Vector3D(ax1, ay1, az1, ax2, ay2, az2) {
    }

    double length() {
        return sqrt(getX() * getX() +
            getY() * getY() +
            getZ() * getZ());
    }

    double scalarProduct(AdvancedVector v) {
        return getX() * v.getX() +
            getY() * v.getY() +
            getZ() * v.getZ();
    }

    double cosine(AdvancedVector v) {
        double sp = scalarProduct(v);
        double len1 = length();
        double len2 = v.length();

        return sp / (len1 * len2);
    }
};

int main() {
    AdvancedVector v1;
    AdvancedVector v2;

    cout << "Input first vector:" << endl;
    v1.input();

    cout << endl;

    cout << "Input second vector:" << endl;
    v2.input();

    cout << endl;

    cout << "First ";
    v1.show();

    cout << "Second ";
    v2.show();

    cout << endl;

    cout << "Length of first vector: "
        << v1.length() << endl;

    cout << "Length of second vector: "
        << v2.length() << endl;

    cout << "Scalar product: "
        << v1.scalarProduct(v2) << endl;

    cout << "Cosine between vectors: "
        << v1.cosine(v2) << endl;
}