#include <iostream>
#include <functional>
#include <cassert>

using namespace std;

int until(int x, function<int(int)> f, function<bool(int)> g) {
    while (!g(x)) {
        x = f(x);
    }
    return x;
}


int times2(int number) { return number * 2; }
int plus1(int number) { return number + 1; }
int square(int number) { return number * number; }
int cubic(int number) { return number * 3; }

bool greater_than_100(int number) { return number > 100; }
bool equals_10(int number) { return number == 10; }
bool dividedBy9(int number) { return number % 9 == 0; }

int main() {
    
    assert(until(1, times2, greater_than_100) == 128);
    assert(until(150, times2, greater_than_100) == 150);
    assert(until(0, plus1, equals_10) == 10);
    assert(until(1, cubic, dividedBy9) == 9);
    assert(until(2, square, greater_than_100) == 256);
    assert(until(50, plus1, greater_than_100) == 101);

    cout << "Tests passed" << endl;
    return 0;
}