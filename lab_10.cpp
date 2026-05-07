#include <iostream>

using namespace std;

struct Product {
    const char* name;
    int code;
    int quantity;
    double price;
};

int main() {
    Product store[5] = {
        {"Bread", 101, 50, 24.50},
        {"Milk", 102, 30, 42.00},
        {"Cheese", 103, 15, 210.75},
        {"Apples", 104, 100, 35.40},
        {"Butter", 105, 40, 85.00}
    };

    int size = 5;

    cout << "Full Document:\n";
    cout << "Name\t\tCode\tQuantity\tPrice\n";
    cout << "--------------------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << store[i].name << "\t\t"
            << store[i].code << "\t"
            << store[i].quantity << "\t\t"
            << store[i].price << "\n";
    }
    cout << "\n";

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (store[j].price > store[j + 1].price) {
                Product temp = store[j];
                store[j] = store[j + 1];
                store[j + 1] = temp;
            }
        }
    }

    cout << "Products sorted by price (ascending):\n";
    cout << "Name\t\tCode\tQuantity\tPrice\n";
    cout << "--------------------------------------------------\n";
    for (int i = 0; i < size; i++) {
        cout << store[i].name << "\t\t"
            << store[i].code << "\t"
            << store[i].quantity << "\t\t"
            << store[i].price << "\n";
    }

    return 0;
}