#include <iostream>
#include <windows.h>

using namespace std;

class Model {
private:
    int value;

public:
    Model() : value(0) {}

    int getValue() const { return value; }
    void increment() { value++; }
    void decrement() { value--; }
};

class View {
public:
    void showValue(int value) {
        cout << "Поточне значення: " << value << endl;
    }

    void showMenu() {
        cout << "\nВиберіть дію : \n";
        cout << "1 - Збільшити\n";
        cout << "2 - Зменшити\n";
        cout << "0 - Вихід\n";
        cout << "Ваш вибір: ";
    }
};

class Controller {
private:
    Model& model;
    View& view;

public:
    Controller(Model& m, View& v) : model(m), view(v) {}

    void run() {
        int choice;

        while (true) {
            view.showValue(model.getValue());
            view.showMenu();

            cin >> choice;

            if (choice == 1)
                model.increment();
            else if (choice == 2)
                model.decrement();
            else if (choice == 0)
                break;
        }
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Model model;
    View view;
    Controller controller(model, view);

    controller.run();

    return 0;
}
