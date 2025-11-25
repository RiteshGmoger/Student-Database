#include <iostream>
#include <string>

class Student {
private:
    std::string name{};
    int roll_no{};
    double marks{};

public:
    // default + parameterized constructor
    Student() = default;

    Student(const std::string& n, int r, double m)
        : name{n}, roll_no{r}, marks{m} {}

    // take input
    void input() {
        std::cout << "Enter name: ";
        std::getline(std::cin >> std::ws, name);

        std::cout << "Enter roll number: ";
        std::cin >> roll_no;

        std::cout << "Enter marks: ";
        std::cin >> marks;

        std::cout << '\n';
    }

    // display details
    void display() const {
        std::cout << name << "\t\t" << roll_no << "\t\t" << marks << '\n';
    }

    int getRollNo() const { return roll_no; }
    double getMarks() const { return marks; }
};

// ask user how many
int Input_num() {
    int num;
    std::cout << "Enter number of students: ";
    std::cin >> num;
    return num;
}

int main() {
    int num_students = Input_num();

    // static array (VLA allowed in GCC for now)
    Student students[num_students];

    // input
    for (int i = 0; i < num_students; ++i) {
        std::cout << "\nEnter details for student " << i + 1 << ":\n";
        students[i].input();
    }

    // display
    std::cout << "\nStudent Details:\n";
    std::cout << "Name\t\tRoll No\t\tMarks\n";
    for (int i = 0; i < num_students; ++i)
        students[i].display();

    // search
    std::cout << "\nEnter roll number to search: ";
    int roll;
    std::cin >> roll;

    bool found = false;
    for (int i = 0; i < num_students; ++i) {
        if (students[i].getRollNo() == roll) {
            std::cout << "\nStudent found:\n";
            std::cout << "Name\t\tRoll No\t\tMarks\n";
            students[i].display();
            found = true;
        }
    }
    if (!found)
        std::cout << "No student found!\n";

    // average marks
    double total = 0.0;
    for (int i = 0; i < num_students; ++i)
        total += students[i].getMarks();

    std::cout << "\nAverage Marks: " << total / num_students << '\n';

    return 0;
}
