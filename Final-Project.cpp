#include <iostream>
#include <cstring>
#include "product.h"

using namespace std;

int main() {
    prod_manage p;
    char ch;
    int input, search_id, delet_id;

    do {
        //clrscr();
        cout << "\033[2J\033[H";
        cout << "\n1---->Add product details\n";
        cout << "2---->Display all product details\n";
        cout << "3---->Search product details\n";
        cout << "4---->Delete product details\n";
        cout << "5---->Buy products\n";
        cout << "6---->Display suppliers info\n";
        cout << "7---->Low stock alerts\n";
        cout << "8---->Add stocks to existing product\n";
        cout << "9---->Display sales info\n";
        cout << "10--->Display total revenue summary\n";
        cout << "11--->Display product details of a particular product\n";
        cout << "Enter your choice: ";
        cin >> input;

        switch (input) {
        case 1:
            p.get_prod_details();
            break;
        case 2:
            p.display();
            break;
        case 3: {
            int choice;
            cout << "Search by:\n1. Product ID\n2. Product Name\nEnter choice: ";
            cin >> choice;

            if (choice == 1) {
                cout << "Enter product ID to search: ";
                cin >> search_id;
                p.search_prod(search_id);
            } else if (choice == 2) {
                cout << "Enter product Name to search (no spaces): ";
                string search_name;
                cin >> search_name;
                p.search_prod(search_name);
            } else {
                cout << "Invalid choice.\n";
            }
            break;
        }
        case 4:
            int choice;
            cout << "Delete by:\n1. Product ID\n2. Product Name\nEnter choice: ";
            cin >> choice;

            if (choice == 1) {
                cout << "Enter product ID to delete: ";
                cin >> delet_id;
                p.delet_prod(delet_id);
            } else if (choice == 2) {
                cout << "Enter product Name to delete (no spaces): ";
                string delet_name;
                cin >> delet_name;
                p.delet_prod(delet_name);
            } else {
                cout << "Invalid choice.\n";
            }
            break;
        case 5:
            p.buy_prod();
            break;
        case 6:
            p.supplier_info();
            break;
        case 7:
            p.low_stocks();
            break;
        case 8:
            p.add_stocks();
            break;
        case 9:
            p.sales_info();
            break;
        case 10:
            p.total_revenue();
            break;
        case 11:
            p.display_oneprod();
            break;
        default:
            cout << "Invalid entry.\n";
        }

        cout << "Enter Y to continue or N to exit: ";
        cin >> ch;
    } while (ch == 'Y' || ch == 'y');

    return 0;
}




