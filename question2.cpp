#include <iostream>
using namespace std;

struct color{
    int red;
    int green;
    int blue;
};

int main() {
    color col[5] = {
{100, 150, 200},
{50, 75, 125},
{0, 128, 255},
{220, 220, 220},
{10, 20, 30}

};

for (int i=0; i<3; ++i) {
col[i].red = 255 - col[i].red;
col[i].green = 255 - col[i].green;
col[i].blue = 255 - col[i].blue;
}

cout << "Inverted RGB values for all 5 colors:\n";

for (int i = 0; i < 5; ++i) {
cout << "Color " << i + 1 << ": ("
<< col[i].red << ", "
<< col[i].green << ", "
<< col[i].blue << ")" << endl;
}
return 0;
}