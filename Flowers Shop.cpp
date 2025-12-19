#include <iostream>
#include <string>
using namespace std;

/* Flower Class */
class Flower {
private:
    int id;
    string name;
    string color;
    float price;

public:
    Flower(int i, string n, string c, float p) {
        id = i;
        name = n;
        color = c;
        price = p;
    }

    void displayFlower() {
        cout << "Flower ID: " << id << endl;
        cout << "Name     : " << name << endl;
        cout << "Color    : " << color << endl;
        cout << "Price    : $" << price << endl;
        cout << "------------------------" << endl;
    }
};

/* Shop Owner Class */
class ShopOwner {
private:
    int id;
    string name;
    string username;
    string password;

public:
    ShopOwner(int i, string n, string u, string p) {
        id = i;
        name = n;
        username = u;
        password = p;
    }

    void manageFlowers() {
        cout << name << " is managing flowers in the shop." << endl;
    }
};

/* Customer Class */
class Customer {
private:
    int id;
    string name;
    string username;
    string password;

public:
    Customer(int i, string n, string u, string p) {
        id = i;
        name = n;
        username = u;
        password = p;
    }

    void buyFlower() {
        cout << name << " is buying flowers." << endl;
    }
};

/* Main Function */
int main() {

    // Creating objects
    ShopOwner owner(1, "Ali", "owner01", "1234");
    Flower flower1(101, "Rose", "Red", 5.5);
    Flower flower2(102, "Tulip", "Yellow", 4.0);
    Customer customer(201, "Sara", "sara01", "abcd");

    // Shop owner manages flowers
    owner.manageFlowers();

    // Display flowers
    flower1.displayFlower();
    flower2.displayFlower();

    // Customer buys flowers
    customer.buyFlower();

    return 0;
}