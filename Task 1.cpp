#include <iostream>
#include <string>
using namespace std;

// ===== ENCAPSULATION =====
// Encapsulation: Bundling data and methods that operate on that data within a class,
// and restricting direct access to some components (data hiding)

class BankAccount {
private:
    // Private data members - hidden from outside access
    string accountHolder;
    double balance;
    
public:
    // Constructor
    BankAccount(string name, double initialBalance) {
        accountHolder = name;
        balance = initialBalance;
    }
    
    // Public methods to access and modify private data
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        }
    }
    
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Insufficient funds!" << endl;
        }
    }
    
    double getBalance() {
        return balance;
    }
    
    string getAccountHolder() {
        return accountHolder;
    }
};

// ===== INHERITANCE =====
// Inheritance: Mechanism where a new class (derived) inherits properties and behaviors
// from an existing class (base class)

// Base class
class Animal {
protected:
    string name;
    int age;
    
public:
    Animal(string n, int a) : name(n), age(a) {}
    
    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
    
    void eat() {
        cout << name << " is eating." << endl;
    }
};

// Derived class - inherits from Animal
class Dog : public Animal {
private:
    string breed;
    
public:
    Dog(string n, int a, string b) : Animal(n, a), breed(b) {}
    
    void bark() {
        cout << name << " says: Woof! Woof!" << endl;
    }
    
    void displayDogInfo() {
        displayInfo();
        cout << "Breed: " << breed << endl;
    }
};

// ===== POLYMORPHISM =====
// Polymorphism: Ability of objects to take on multiple forms
// Two types: Compile-time (function overloading) and Runtime (virtual functions)

// Base class with virtual function
class Shape {
protected:
    string color;
    
public:
    Shape(string c) : color(c) {}
    
    // Virtual function - enables runtime polymorphism
    virtual void draw() {
        cout << "Drawing a shape with color: " << color << endl;
    }
    
    virtual double area() {
        return 0.0;
    }
    
    virtual ~Shape() {}  // Virtual destructor
};

// Derived classes overriding virtual functions
class Circle : public Shape {
private:
    double radius;
    
public:
    Circle(string c, double r) : Shape(c), radius(r) {}
    
    void draw() override {
        cout << "Drawing a " << color << " circle" << endl;
    }
    
    double area() override {
        return 3.14159 * radius * radius;
    }
};

class Rectangle : public Shape {
private:
    double width, height;
    
public:
    Rectangle(string c, double w, double h) : Shape(c), width(w), height(h) {}
    
    void draw() override {
        cout << "Drawing a " << color << " rectangle" << endl;
    }
    
    double area() override {
        return width * height;
    }
};

// Function demonstrating compile-time polymorphism (function overloading)
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }
    
    double add(double a, double b) {
        return a + b;
    }
    
    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    cout << "===== ENCAPSULATION DEMO =====" << endl;
    BankAccount account("John Doe", 1000.0);
    cout << "Account Holder: " << account.getAccountHolder() << endl;
    cout << "Initial Balance: $" << account.getBalance() << endl;
    account.deposit(500);
    account.withdraw(200);
    cout << "Final Balance: $" << account.getBalance() << endl;

    cout << "\n===== INHERITANCE DEMO =====" << endl;
    Dog myDog("Buddy", 3, "Golden Retriever");
    myDog.displayDogInfo();
    myDog.eat();
    myDog.bark();

    cout << "\n===== POLYMORPHISM DEMO =====" << endl;
    cout << "Runtime Polymorphism:" << endl;
    Shape* shape1 = new Circle("Red", 5.0);
    Shape* shape2 = new Rectangle("Blue", 4.0, 6.0);
    shape1->draw();
    cout << "Area: " << shape1->area() << endl;
    shape2->draw();
    cout << "Area: " << shape2->area() << endl;
    delete shape1;
    delete shape2;

    cout << "\nCompile-time Polymorphism:" << endl;
    Calculator calc;
    cout << "add(5, 3) = " << calc.add(5, 3) << endl;
    cout << "add(5.5, 3.2) = " << calc.add(5.5, 3.2) << endl;
    cout << "add(1, 2, 3) = " << calc.add(1, 2, 3) << endl;

    return 0;
}