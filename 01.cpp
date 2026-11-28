#include <iostream>
#include <string>
using namespace std;

class MobilePhone {
private:
    string brand;
    string model;
    int price;
    int storage;

public:
    void setDetails(string b, string m, int p, int s) {
        brand = b;
        model = m;
        price = p;
        storage = s;
    }

    void display() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "Storage: " << storage << " GB" << endl;
        cout << endl;
    }
};

int main() {
    MobilePhone phone1, phone2;

    phone1.setDetails("Samsung", "Galaxy A55", 125000, 256);
    phone2.setDetails("Apple", "iPhone 15", 290000, 128);

    cout << "Phone 1:" << endl;
    phone1.display();

    cout << "Phone 2:" << endl;
    phone2.display();

    return 0;
}