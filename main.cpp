#include <iostream>
using namespace std;

int main() {
    int mark;
    cout << "Enter the mark: ";
    cin >> mark;

    if (mark >= 50)
        cout << "Successed" << endl;
    else
        cout << "Failure" << endl;

    return 0;
}
