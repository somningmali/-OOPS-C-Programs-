//Name: Somning Mali 
//Roll: C02078


#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

class Item {
public:
    int itemCode;
    string name;
    float cost;
    int quantity;

    void input() {
        cout << "Enter Item Code: ";
        cin >> itemCode;

        cout << "Enter Item Name: ";
        cin >> name;

        cout << "Enter Cost: ";
        cin >> cost;

        cout << "Enter Quantity: ";
        cin >> quantity;
    }

    void display() const {
        cout << itemCode << "\t" << name << "\t"
             << cost << "\t" << quantity << endl;
    }
};

int main() {
    vector<Item> items;
    int choice, n, code;
    string searchName;

    do {
        cout << "\n--- ITEM MANAGEMENT SYSTEM ---\n";
        cout << "1. Add Items\n";
        cout << "2. Display Items\n";
        cout << "3. Sort by Item Code\n";
        cout << "4. Sort by Cost\n";
        cout << "5. Sort by Quantity\n";
        cout << "6. Search by Item Code\n";
        cout << "7. Search by Item Name\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter number of items: ";
            cin >> n;

            for (int i = 0; i < n; i++) {
                Item item;
                cout << "\nEnter details of item " << i + 1 << ":\n";
                item.input();
                items.push_back(item);
            }
            break;

        case 2:
            if (items.empty()) {
                cout << "No items available.\n";
            } else {
                cout << "\nCode\tName\tCost\tQuantity\n";
                for (const Item &item : items) {
                    item.display();
                }
            }
            break;

        case 3:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b) {
                     return a.itemCode < b.itemCode;
                 });
            cout << "Items sorted by Item Code.\n";
            break;

        case 4:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b) {
                     return a.cost < b.cost;
                 });
            cout << "Items sorted by Cost.\n";
            break;

        case 5:
            sort(items.begin(), items.end(),
                 [](const Item &a, const Item &b) {
                     return a.quantity < b.quantity;
                 });
            cout << "Items sorted by Quantity.\n";
            break;

        case 6: {
            cout << "Enter Item Code to search: ";
            cin >> code;

            auto it = find_if(items.begin(), items.end(),
                [code](const Item &item) {
                    return item.itemCode == code;
                });

            if (it != items.end()) {
                cout << "Item found:\n";
                cout << "Code\tName\tCost\tQuantity\n";
                it->display();
            } else {
                cout << "Item not found.\n";
            }
            break;
        }

        case 7: {
            cout << "Enter Item Name to search: ";
            cin >> searchName;

            auto it = find_if(items.begin(), items.end(),
                [&searchName](const Item &item) {
                    return item.name == searchName;
                });

            if (it != items.end()) {
                cout << "Item found:\n";
                cout << "Code\tName\tCost\tQuantity\n";
                it->display();
            } else {
                cout << "Item not found.\n";
            }
            break;
        }

        case 8:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 8);

    return 0;
}
 
/*Output : 

PS C:\Users\student\Desktop\Helllo> cd 'c:\Users\student\Desktop\Helllo\output'
PS C:\Users\student\Desktop\Helllo\output> & .\'Vectorconatiner78.exe'

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 1
Enter number of items: 2

Enter item details:
Enter Item Code: 11
Enter Item Name: ABCD
Enter Cost: 45
Enter Quantity: 2

Enter item details:
Enter Item Code: 123
Enter Item Name: XYZ
Enter Cost: 52
Enter Quantity: 2

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 2

Code    Name    Cost    Quantity
11      ABCD    45      2
123     XYZ     52      2

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 3
Sorted by Code.

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 4
Sorted by Cost.

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 5
Sorted by Quantity.

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 6
Enter code to search: 123
123     XYZ     52      2

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 7
Enter name to search: ABCD
11      ABCD    45      2

1. Add Items
2. Display Items
3. Sort by Code
4. Sort by Cost
5. Sort by Quantity
6. Search by Code
7. Search by Name
8. Exit
Enter choice: 8
Program ended.
PS C:\Users\student\Desktop\Helllo\output>*/
