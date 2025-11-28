#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
    string name;
    int roll;
    
    Student(string name, int roll)
    {
        this->name = name; 
        this->roll = roll;
    }

    void hello()
    {
        cout << "Hello " << name << endl;; 
    }
};

int main ()
{
    Student sakib("Sakib", 23);
    cout << sakib.name << endl;

    sakib.hello();

    Student rakib("Rakib", 25);
    rakib.hello();

    return 0;
}

