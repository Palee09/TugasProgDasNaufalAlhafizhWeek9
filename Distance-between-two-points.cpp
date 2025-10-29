#include <iostream>
#include <cmath>
using namespace std; 

double radius(double xCenter, double yCenter, double xPoint, double yPoint);
double distance(double x1, double y1, double x2, double y2);
double circumference(double r);
double area(double r);

int main() {
    double xCenter, yCenter, xPoint, yPoint;
    
    cout << "Enter the coordinates of the center (x1 y1): ";
    cin >> xCenter >> yCenter;
    
    cout << "Enter the coordinates of a point on the circle (x2 y2): ";
    cin >> xPoint >> yPoint;
    
    double r = radius(xCenter, yCenter, xPoint, yPoint);
    double d = 2 * r;
    double c = circumference(r);
    double a = area(r);
    
    cout << "\n=== Circle Information ===\n";
    cout << "Radius: " << r << endl;
    cout << "Diameter: " << d << endl;
    cout << "Circumference: " << c << endl;
    cout << "Area: " << a << endl;
}
    double distance(double x1, double y1, double x2, double y2) {
        return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    }
    
    double radius(double xCenter, double yCenter, double xPoint, double yPoint) {
        return distance(xCenter, yCenter, xPoint, yPoint);
    }
    
    double circumference(double r) {
        const double PI = 3.1416; 
        return 2 * PI * r;
    }
    
    double area(double r) {
        const double PI = 3.1416; 
        return PI * pow(r, 2);

    return 0;
}