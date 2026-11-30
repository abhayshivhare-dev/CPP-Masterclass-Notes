//#include <iostream>
//using namespace std;
//void hello_fun () {
//    cout << "Hello" << endl;
//}
//int main () {
//    for(int i{1}; i <= 10 ; ++i) {
//        hello_fun();
//    }
//    return 0;
//}

//#include <iostream>
//using namespace std;
////Function Prototype
//
//double calc_area_circle(double);
//void area_circle();
//double calc_area_cyl(double, double);
//void area_cyl();
//
//const double pi{3.14159};
//
//
//int main () {
//    area_circle();
//    area_cyl();
//    return 0;
//}
//
//double calc_area_circle(double radius) {
//    return pi * radius * radius;
//}
//
//void area_circle () {
//    double radius{};
//    cout << "Enter the radius of the circle: ";
//    cin >> radius;
//    cout << "Area of the circle with radius " << radius << " is " << calc_area_circle(radius) << endl;
//}
//
//double calc_area_cyl(double radius, double height) {
//    return (pi * radius * radius * height);
//}
//
//void area_cyl () {
//    double radius{};
//    double height{};
//    cout << "Enter the radius of cyl: ";
//    cin >> radius;
//    cout << "Enter the height of cyl: ";
//    cin >> height;
//    cout << "Area of cyl with radius " << radius << " and height " << height << " is " << calc_area_cyl(radius,height);
//    
//}

//#include <iostream>
//using namespace std;
//
//void pass_value1(int num) {
//    num = 1000;
//}
//
//int main () {
//    int num;
//    
//    cout << "val before pass by value 1 " << num << endl;
//    pass_value1(num);
//    cout << "val after " << pass_value1(num) << endl;
//    
//}

//#include <iostream>
//using namespace std;
//
//double calc_cost(double base_cost , double tax_rate = 0.06);
//
//double calc_cost(double base_cost , double tax_rate) {
//    return base_cost += base_cost * tax_rate;
//}
//int main () {
//    double cost{0};
//    cost = calc_cost(124.4);
//    cout << cost;
//    cost = calc_cost(12.3, 0.09);
//    return 0;
//}

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

double calc_cost(double base_cost = 100, double tax_rate = 0.06, double shipping = 3.50);

void greeting(string name, string prefix = "Mr.", string suffix = "");

double calc_cost(double base_cost, double tax_rate, double shipping) {
    return base_cost += (base_cost * tax_rate) + shipping;
}

void greeting(string name, string prefix, string suffix) {
    cout << "Hello " + prefix + "" + name + "" + suffix;
}

int main () {
    
    greeting("Abhay ""Shivhare");
    cout << endl;
    
    double cost {0};
    cost = calc_cost(100);
    cout << fixed << setprecision(2);
    cout << cost << endl;
    cost = calc_cost(100, 0.05);
    cout << cost << endl;
    cost = calc_cost(100, 0.05, 5.00);
    cout << cost << endl;
    cost = calc_cost();
    cout << cost;
    
    return 0;
}