#include <iostream>

using namespace std;

int main()
{
    // 1. Create three standard integer variables
    int num1, num2, num3;

    // 2. Ask the user for input
    cout << "Enter three integer values (separated by spaces): ";
    if (!(cin >> num1 >> num2 >> num3))
    {
        cout << "Invalid input. Please enter integers only." << endl;
        return 1;
    }

    // 3. Create integer pointers to dynamic memory using the 'new' operator
    int *ptr1 = new int;
    int *ptr2 = new int;
    int *ptr3 = new int;

    // 4. Store the values into the dynamically allocated memory
    *ptr1 = num1;
    *ptr2 = num2;
    *ptr3 = num3;

    cout << "\n--- Program Results ---\n"
         << endl;

    // 5. Display the contents of standard variables
    cout << "Standard Variables (Stored on Stack):" << endl;
    cout << "num1 = " << num1 << endl;
    cout << "num2 = " << num2 << endl;
    cout << "num3 = " << num3 << endl;
    cout << endl;

    // Display the addresses held by the pointers
    cout << "Pointer Addresses (Memory locations on Heap):" << endl;
    cout << "ptr1 address = " << ptr1 << endl;
    cout << "ptr2 address = " << ptr2 << endl;
    cout << "ptr3 address = " << ptr3 << endl;
    cout << endl;

    // Display the dereferenced values stored in that dynamic memory
    cout << "Contents of Dynamic Memory (Dereferencing Pointers):" << endl;
    cout << "*ptr1 = " << *ptr1 << endl;
    cout << "*ptr2 = " << *ptr2 << endl;
    cout << "*ptr3 = " << *ptr3 << endl;
    cout << endl;

    // 6. Use the delete operator to manage and free memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    // Reset pointers to prevent dangling pointer bugs
    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    cout << "Dynamic memory successfully deallocated." << endl;

    return 0;
}