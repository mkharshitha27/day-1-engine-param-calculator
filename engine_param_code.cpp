#include <iostream>
using namespace std;
int main () {
    const double pi = 3.14159;

    double bore_mm, stroke_mm, clearance_cc, rpm, torque_nmm;
    int cylinders;

    cout << "bore(mm):  ";
    cin >> bore_mm;
    cout << "Stroke (mm):  ";
    cin >> stroke_mm;
    cout << "Clearance (cc):  ";
    cin >> clearance_cc;
    cout << "Engine Speed(RPM):  ";
    cin >> rpm;
    cout << "Engine Torque(Nmm):   ";
    cin >> torque_nmm;
    cout << "Number of cylinders:  ";
    cin >> cylinders; 


    double swept_cc = (pi / 4.0) * bore_mm * bore_mm * stroke_mm / 1000.0;
    double displacement_cc = swept_cc * cylinders;
    double compression_ratio = (swept_cc + clearance_cc) / clearance_cc;
    double power_kW = 2.0 * pi * rpm * torque_nmm / 60.0;
    double piston_speed_ms = (2.0 * stroke_mm * rpm) / 60.0;

    cout << "\nDisplacement: " << displacement_cc << " cc\n";
    cout << "compression ratio: " <<  compression_ratio << " : 1\n";
    cout << "power: " << power_kW << "kW\n";
    cout << "piston speed: " << piston_speed_ms << " m/s\n";

    return 0;
}