#include <iostream>
#include <vector>
using namespace std;

class Applier {
public:
    string _name;
    int _age;
    string _speciality;
    string _text;

    Applier() {}

    Applier(string name, int age, string speciality, string text) {
        _name = name;
        _age = age;
        _speciality = speciality;
        _text = text;
    }

    void show() {
        cout << "Name: " << _name << endl;
        cout << "Age: " << _age << endl;
        cout << "Speciality: " << _speciality << endl;
        cout << "Text: " << _text << endl;
        cout << "-------------------" << endl;
    }
};

class Company {
    vector<Applier*> appliers;

public:
    void hireUp(Applier* cv) {
        appliers.push_back(cv);
    }

    void showAllCV() {
        for (auto cv : appliers) {
            cv->show();
        }
    }
};

int main() {

    Applier* cv1 = new Applier("Ceyhun", 18, "IT", "Empty1");
    Applier* cv2 = new Applier("Sebine", 17, "Designer", "Empty2");

    Company company;

    company.hireUp(cv1);
    company.hireUp(cv2);

    company.showAllCV();

    return 0;
}