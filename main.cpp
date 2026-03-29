#include <iostream>
#include "src/point.hpp"
using namespace std;

int main() {
  Point a(5.5,6.7);
  Point b(3.6,84.7);
  cout << "Point a: " << a << endl;
  cout << "Point b: " << b << endl;
  cout << "Distance: " << (a - b) << endl;
  cout << "Midpoint: " << (a / b) << endl;
  return 0;
}
