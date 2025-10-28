#include <iostream>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    void normalize() {
        if (minutes>=60) {
            hours=hours+minutes/60;
            minutes=minutes-(minutes/60)*60;
        }
        else if (minutes<0) {
            hours=hours-1;

        }
    }
    public:
    friend ostream& operator<<(ostream& out, Time t);
    friend istream& operator>>(istream& in, Time& t);
    Time () {
        hours=0;
        minutes=0;
    }
    Time (int h, int m) {
        hours=h;
        minutes=m;
    }

};
ostream& operator<<(ostream& out, Time t) {
    out<<t.hours<<" hours "<<t.minutes<<" minutes\n";
    return out;
}
istream& operator>>(istream& in, Time& t) {
    cout<<"Enter hours and minutes:";
    in>>t.hours>>t.minutes;
    //t.normalize();
    return in;
}
int main() {
Time t;
    cin>>t;
    cout<<t;

    return 0;
}