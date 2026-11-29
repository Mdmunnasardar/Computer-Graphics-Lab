#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0));

    // Generate random coordinates
    int x1 = rand() % 500;
    int y1 = rand() % 500;

    int x2 = rand() % 500;
    int y2 = rand() % 500;

    // Display the endpoints
    cout << "Random Line Segment" << endl;
    cout << "First Point: P1(" << x1 << ", " << y1 << ")" << endl;
    cout << "Second Point: P2(" << x2 << ", " << y2 << ")" << endl;

    // Calculate slope
    if (x1 == x2)
    {
        cout << "Slope is undefined (vertical line)" << endl;
    }
    else
    {
        float m = (float)(y2 - y1) / (x2 - x1);
        cout << "Slope: " << m << endl;
    }

    return 0;
}