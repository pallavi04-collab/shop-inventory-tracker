#include <iostream>
#include <string>
using namespace std;

const int MAX = 100; 

struct Product {
    int id;
    string name;
    int quantity;
};

void addProduct(Product inventory[], int &count);
void displayInventory(Product inventory[], int count);
void searchProduct(Product inventory[], int count);
void updateStock(Product inventory[], int count);
void checkZeroStock(Product inventory[], int count);

int main() {
    Product inventory[MAX];
    int count = 0; 
    int choice;

    do {
        cout << "\n===== Inventory Management System =====\n";
        cout << "1. Add Product\n";
        cout << "2. Display Inventory\n";
        cout << "3. Search Product\n";
        cout << "4. Update Stock\n";
        cout << "5. Check Zero/Missing Stock Items\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addProduct(inventory, count); break;
            case 2: displayInventory(inventory, count); break;
            case 3: searchProduct(inventory, count); break;
            case 4: updateStock(inventory, count); break;
            case 5: checkZeroStock(inventory, count); break;
            case 6: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 6);

    return 0;
}

void addProduct(Product inventory[], int &count) {
    if(count >= MAX) {
        cout << "Inventory full! Cannot add more products.\n";
        return;
    }
    cout << "Enter Product ID: ";
    cin >> inventory[count].id;
    cout << "Enter Product Name: ";
    cin.ignore();
    getline(cin, inventory[count].name);
    cout << "Enter Quantity: ";
    cin >> inventory[count].quantity;
    count++;
    cout << "Product added successfully!\n";
}

void displayInventory(Product inventory[], int count) {
    if(count == 0) {
        cout << "Inventory is empty!\n";
        return;
    }
    cout << "\n--- Current Inventory ---\n";
    cout << "ID\tName\t\tQuantity\n";
    for(int i=0; i<count; i++) {
        cout << inventory[i].id << "\t" << inventory[i].name << "\t\t" << inventory[i].quantity << "\n";
    }
}

void searchProduct(Product inventory[], int count) {
    int id;
    cout << "Enter Product ID to search: ";
    cin >> id;
    for(int i=0; i<count; i++) {
        if(inventory[i].id == id) {
            cout << "Product Found: " << inventory[i].name 
                 << " | Quantity: " << inventory[i].quantity << "\n";
            return;
        }
    }
    cout << "Product not found!\n";
}

void updateStock(Product inventory[], int count) {
    int id, qty;
    cout << "Enter Product ID to update: ";
    cin >> id;
    for(int i=0; i<count; i++) {
        if(inventory[i].id == id) {
            cout << "Enter new quantity: ";
            cin >> qty;
            inventory[i].quantity = qty;
            cout << "Stock updated successfully!\n";
            return;
        }
    }
    cout << "Product not found!\n";
}

void checkZeroStock(Product inventory[], int count) {
    bool found = false;
    cout << "\n--- Zero Stock / Missing Items ---\n";
    for(int i=0; i<count; i++) {
        if(inventory[i].quantity == 0) {
            cout << "ID: " << inventory[i].id 
                 << " | Name: " << inventory[i].name << "\n";
            found = true;
        }
    }
    if(!found) cout << "No zero-stock items found.\n";
}

