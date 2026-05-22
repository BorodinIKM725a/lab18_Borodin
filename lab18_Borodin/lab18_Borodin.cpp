#include <iostream>
using namespace std;

class Time {
private:
    int h, m, s;

    int toSec() const { return h * 3600 + m * 60 + s; }

public:
    Time(int h = 0, int m = 0, int s = 0) : h(h), m(m), s(s) {}

    void print() { cout << h << " год " << m << " хв " << s << " с" << endl; }

    Time& operator=(const Time& t) {
        h = t.h; m = t.m; s = t.s;
        return *this;
    }

    Time operator+(const Time& t) {
        int sec = toSec() + t.toSec();
        return Time(sec / 3600, (sec % 3600) / 60, sec % 60);
    }

    bool operator==(const Time& t) { return toSec() == t.toSec(); }
    bool operator<(const Time& t) { return toSec() < t.toSec(); }
    bool operator>(const Time& t) { return toSec() > t.toSec(); }
};

int main() {
    setlocale(LC_CTYPE, "ukr");

    Time t1(1, 45, 50), t2(0, 20, 15);

    cout << "Час 1: "; t1.print();
    cout << "Час 2: "; t2.print();

    Time t3 = t1 + t2;
    cout << endl <<"t1 + t2 = "; t3.print();

    cout << endl << "t1 == t2: " << (t1 == t2 ? "Так" : "Ні") << endl;
    cout << "t1 > t2 : " << (t1 > t2 ? "Так" : "Ні") << endl;
    cout << "t1 < t2 : " << (t1 < t2 ? "Так" : "Ні") << endl;

    cout << endl << "t1 = t2..." << endl;
    t1 = t2;
    cout << "Час 1: "; t1.print();

    return 0;
}