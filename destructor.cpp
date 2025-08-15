#include <iostream>
#include <string>

using namespace std;
class phone {
    string name;
    string model;
    int price;

public:
    phone(string n, string m, int p) {
        name = n;
        model = m;
        price = p;


    }

    void print();
    ~phone();


};

void phone::print() {
    cout << "name :" << name << endl <<
        "model :" << model << endl
    << "price :" << price << endl;

}

phone::~phone() {

    cout << "name :" << name << endl <<
        "model :" << model << endl
        << "price :" << price << endl;

    
}

int main()
{
    phone ob1("iphone 5", "2020", 8000);
    phone ob2("relmea", "2019",7000 );
    ob1.print();
    ob2.print();

    
}
