#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <string>
#include <limits>
using namespace std;

int main() {
    string nameCaptain, nameShip;
    float x_coord, y_coord, z_coord;
    double x2_y2_z_2, hyperJumpDistance, fuel, lifeSupportPercent, sectorToll = 0.0;
    int cargoClass, Cargo_Units;
    bool shieldStatus;

    cout << string(40, '=') << endl;
    cout << "🚀 DEEP SPACE EXPLORER MAIN TERMINAL v2 🚀" << endl;
    cout << string(40, '=') << endl;

    cout << "Enter Captain's Full Name: ";
    getline(cin, nameCaptain);
    cout << endl << "Enter Spaceship name: ";
    getline(cin, nameShip);

    while (nameShip.length() <= 3) {
        cout << "\n[WARNING]: Ship name too short for standard registry. Enter ship name again: ";
        getline(cin, nameShip);
    }
    cout << "\n\n[SECRET ACCESS]: Welcome back, " << nameCaptain << endl;
    cout << "\n[SECURITY]: '" << nameShip << "' registered successfully. ("
         << nameShip.length() << " characters)" << endl;

    cout << string(40, '-') << endl;
    cout << "🗺️ NAVIGATION, PHYSICS & TOLL CALCULATOR" << endl;
    cout << string(40, '-') << endl;

    cout << "Enter target X-coordinate (lightyears): ";
    cin >> x_coord;
    cout << endl;

    while (cin.fail()) {
        cout << "[ERROR]: Invalid entry! You must enter a numeric value." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter target X-coordinate: ";
        cin >> x_coord;
    }

    cout << "Enter target Y-coordinate (lightyears): ";
    cin >> y_coord;
    cout << endl;

    while (cin.fail()) {
        cout << "[ERROR]: Invalid entry! You must enter a numeric value." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter target Y-coordinate: ";
        cin >> y_coord;
    }

    cout << "Enter target Z-coordinate (lightyears): ";
    cin >> z_coord;
    cout << endl;

    while (cin.fail()) {
        cout << "[ERROR]: Invalid entry! You must enter a numeric value." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter target Z-coordinate: ";
        cin >> z_coord;
    }

    cout << "Calculating trajectory..." << endl;

    x2_y2_z_2 = pow(x_coord, 2) + pow(y_coord, 2) + pow(z_coord, 2);
    hyperJumpDistance = sqrt(x2_y2_z_2);
    fuel = hyperJumpDistance * 12.45;

    if (abs(hyperJumpDistance - 0.0) < 0.01) {
        cout << "You are already at your location!" << endl;
        sectorToll = 0;
    } else {
        cout << "Total Hyper-Jump Distance: " << fixed << setprecision(3) << hyperJumpDistance << " lightyears." << endl;
        cout << "Exact Fuel Required: " << fixed << setprecision(3) << fuel << " liters." << endl;
        cout << "Canister Loading Bay: Please pack " << ceil(fuel) << " whole canisters." << endl;
        if (hyperJumpDistance <= 10.0){
              sectorToll = 50;
            cout << "[HIGHWAY TOLL]: Your sector jump toll is " << sectorToll << " " << "tokens." << endl;
        }
        else if (hyperJumpDistance > 10 && hyperJumpDistance <= 50){
              sectorToll = 150;
            cout << "[HIGHWAY TOLL]: Your sector jump toll is " << sectorToll << " " << "tokens." << endl;
        }
        else if (hyperJumpDistance > 50){
              sectorToll = 500;
            cout << "[HIGHWAY TOLL]: Your sector jump toll is " << sectorToll << " " << "tokens." << endl;
        }
    }

    cout << string(40, '-') << endl;
    cout << "📦 CARGO MANAGEMENT SYSTEM" << endl;
    cout << string(40, '-') << endl;

    cout << "Enter cargo priority classification (1-3): ";
    cin >> cargoClass;

    while (cargoClass < 1 || cargoClass > 3 || cin.fail()){
        cout << "[ERROR]: Invalid Priority Classification Code!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter classification (1-3):";
        cin >> cargoClass;
    }
    
    switch(cargoClass) {
        case 1:
            cout << "Priority: Low. Stored in standard hull." << endl;
            break;
        case 2:
            cout << "Priority: Medium. Stored in temperature-controlled deck." << endl;
            break;
        case 3:
            cout << "Priority: High. Stored in secure emergency vault." << endl;
            break;
    }

    cout << endl << "Enter total cargo units to pack: ";
    cin >> Cargo_Units;
    while (cin.fail() || Cargo_Units < 0){
        cout << "[ERROR]: Invalid Unit Amount!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter valid amount (0 - lim #cargo --> ∞):  ";
        cin >> Cargo_Units;
    }
    cout << endl;
    cout << "\nOptimizing Storage Distribution..." << endl;
    cout << ">> Large Crates (100 units): " << (Cargo_Units / 100) << endl;
    cout << ">> Medium Crates (20 units): " << ((Cargo_Units % 100) / 20) << endl;
    cout << ">> Small Crates (1 units): " << (((Cargo_Units % 100) % 20) / 1) << endl;
    
    cout << endl << string(40, '-') << endl;
    cout << "⚡ DIAGNOSTICS & SYSTEM LOG EXPORT" << endl;
    cout << string(40, '-') << endl;
    cout << "Enter Life Support Percentage (0-100): ";
    cin >> lifeSupportPercent;
    
    while (lifeSupportPercent < 0 || lifeSupportPercent > 100) {
        cout << "[ERROR]: Invalid Life Support Percentage!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter valid percentage (0 - 100):  ";
        cin >> lifeSupportPercent;
    }
    
    while (cin.fail()){
        cout << "[ERROR]: Invalid Life Support Percentage!" << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please try again. Enter valid percentage (0 - 100):  ";
        cin >> lifeSupportPercent;
    }
    
    cout << "Enter Shield Status (1 = Online, 0 = Offline): ";
    cin >> shieldStatus;
    
    while (!shieldStatus || cin.fail()) {
            if (cin.fail()) {
                cout << "[ERROR]: Invalid entry! You must enter 1 or 0." << endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
            } else {
                cout << "[WARNING]: Shields are OFFLINE! Warp drive locked for safety." << endl;
            }
            
            cout << "Please bring shields ONLINE to clear for warp (1 = Online, 0 = Offline): ";
            cin >> shieldStatus;
        }
        cout << "[SYSTEMS CHECK]: All parameters optimal. Clear for warp." << endl;
        cout << "\tMANIFEST DATA: " << endl;
        cout << "\tOFFICER: " << string(4, ' ') << nameCaptain << endl;
        cout << "\tVESSEL: " << string(6, ' ') << nameShip << endl;
        cout << "\tRANGE: " << string(7, ' ') << hyperJumpDistance << " lightyears" << endl;
        cout << "\tSECTOR TOLL: " << string(4, ' ') << sectorToll << " credits" << endl;

        cout << "\nSafe travels into the void!" << endl;
        cout << string(40, '=') << endl;
        
    
    return 0;
}
