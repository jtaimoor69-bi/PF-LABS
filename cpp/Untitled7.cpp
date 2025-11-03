#include <iostream>
using namespace std;

int main() {
    string gharif;
    cout << "Gharif ka rawayya kaisa hai? (acha/bura/bardash): ";
    cin >> gharif;

    if (gharif == "bura") {
        cout << "Gharif ko change karna chahiye." << endl;
    }
    else if (gharif == "acha") {
        cout << "Bardasht karna theek hai, sab kuch sahi lagta hai." << endl;
    }
    else if (gharif == "bardash") {
        cout << "advise ha sb bardash krein yahi ho skta ha iska ilawa kuch nhi ap kudko change kr lein sir nhi ho skty change mara kam ha apko smjana isi liya program lika mana wesa to   apko smj nhi ari baki jis ko masla ha monday ko apna name lik kr dein mja ma course advisor ko da dn ga ma.<<endl;
    }
    else {
        cout << "advise ha sb bardash kra yahi ho skta ha." << endl;
    }

    return 0;
}

