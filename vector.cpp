#include <iostream>
#include <vector>
#include <cstdlib>
#include <thread>
#include <chrono>

void display_vector(std::vector<int> &numbers){
    std::cout << "{";
    for (int n: numbers){
        std::cout << n << ", ";
    }
    std::cout << "}\n";
}

int main(){
    std::vector<int> numbers = {};
    int operation = 0;

    std::cout << "Vector Demonstration: ";
    std::cout << "Initial Vector: ";
    display_vector(numbers);
    while (operation != 9){
        system("cls");
        std::cout << "\nOperations: ";
        std::cout << "\nInsert an element(1)";
        std::cout << "\nRemove an element(2)";
        std::cout << "\nModify an element(3)";
        std::cout << "\nDisplay the Vector(4)";
        std::cout << "\nQuit(9)";
        std::cout << "\nEnter the operation to be performed(1/2/3/4 or 9 to quit): ";
        std::cin >> operation;

        if (operation == 9){
            break;
        }

        system("cls");
        std::cout << "\nVector: ";
        display_vector(numbers);


        int element, index;
        if (operation == 1){
            std::cout << "\nEnter the element to be inserted: ";
            std::cin >> element;

            std::cout << "\nEnter the index at which the element " << element << " should be inserted: ";
            std::cin >> index;

            numbers.insert(numbers.begin() + index, element);
        }
        else if (operation == 2){
            std::cout << "Enter the index of element to be removed: ";
            std::cin >> index;

            numbers.erase(numbers.begin() + index);
        }
        else if (operation == 3){
            std::cout << "Enter the index of element to be modified: ";
            std::cin >> index;
            std::cout << "Enter the new value: ";
            std::cin >> element;

            numbers[index] = element;
        }

        if (operation != 4){
            std::cout << "Updated Vector: ";
            display_vector(numbers);
        }
        std::this_thread::sleep_for(std::chrono::seconds(2));
    }       
    return 0;
}
