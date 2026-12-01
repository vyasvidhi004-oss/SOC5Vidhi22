#include<iostream>
using namespace std;
class Person
{
    public:

    void walk()
    {
        cout<<"The person is walking "<<endl;
    }
};
class Student : public Person
{
    public:
    void walk()
    {
        cout<<"The student is walking ";
    }
};
int main()
{
    Person p;
    p.walk();
    Student std;
    std.walk();
    return 0;
}
