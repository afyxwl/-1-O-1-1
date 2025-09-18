#include <iostream>
#include <string>
using namespace std;

class Address
{
private:
    string name;
    string street;
    int houseNumber;

public:
    Address() : name(""), street(""), houseNumber(0)
    {
        cout << "Default constructor called at address: " << this << endl;
    }

    Address(const string& n, const string& s, int h) : name(n), street(s), houseNumber(h)
    {
        cout << "Constructor with parameters called at address: " << this << endl;
    }

    Address(const Address& other)
    {
        cout << "Copy constructor called for object at: "
            << &other << ", new object created at: " << this << endl;
        name = other.name;
        street = other.street;
        houseNumber = other.houseNumber;
    }

    Address& operator=(const Address& other)
    {
        if (this != &other) 
        {
            name = other.name;
            street = other.street;
            houseNumber = other.houseNumber;
        }
        return *this;
    }

    bool operator==(const Address& other) const
    {
        return (name == other.name && street == other.street && houseNumber == other.houseNumber);
    }

    bool operator!=(const Address& other) const
    {
        return !(*this == other);
    }

    bool operator<(const Address& other) const
    {
        return houseNumber < other.houseNumber;
    }

    friend ostream& operator<<(ostream& os, const Address& adr)
    {
        os << "Name: " << adr.name
            << "\t Street: " << adr.street
            << "\t House: " << adr.houseNumber;
        return os;
    }

    ~Address()
    {
        cout << "Destructor called, memory released at address: " << this << endl;
    }

    void setAllInfo(const string& n, const string& s, int h)
    {
        name = n;
        street = s;
        houseNumber = h;
    }

    void printAddress()
    {
        cout << *this << endl; 
    }
};

int main()
{
    Address adr("John", "Shevchenko", 15);
    Address adr2("Peter", "Franko", 22);

    cout << "\nOutput using overloaded <<:\n";
    cout << adr << endl;
    cout << adr2 << endl;

    cout << "\nComparison test:\n";
    cout << ((adr == adr2) ? "Same\n" : "Different\n");

    cout << "\nAssignment (adr2 = adr):\n";
    adr2 = adr;
    cout << adr2 << endl;

    Address list[3];
    list[0].setAllInfo("Maria", "Lesya Ukrainka", 10);
    list[1].setAllInfo("Alex", "Bandera", 5);
    list[2].setAllInfo("Natalia", "Mogylevska", 7);

    cout << "\nArray output:\n";
    for (int i = 0; i < 3; i++)
    {
        list[i].printAddress();
    }

    return 0;
}
