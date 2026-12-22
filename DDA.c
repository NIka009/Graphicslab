#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <graphics.h>

void line(float x1, float y1, float x2, float y2)
{
    float dx = x2-x1;
    float dy = y2-y1;

    int steps = (abs(dx)>abs(dy))?abs(dx):abs(dy);

    float x_inc = dx/steps;
    float y_inc = dy/steps;
    float x = x1;
    float y = y1;

    for(int i =0; i<=steps; i++)
    {
        putpixel(round(x),round(y),WHITE);
        x += x_inc;
        y += y_inc;

    }
}

int main(void)
{

    float x1,y1,x2,y2;

    printf("Enter the starting point (x1,y1)");
    scanf("%f%f",&x1,&y1);

    printf("Enter the ending point (x2,y2)");
    scanf("%f%f",&x2,&y2);

    int gd = DETECT, gm , x1, y1 , x2 , y2;

    Initgraph(&gd,&gm, " ");
    line(x1,y1,x2,y2);

    return 0;

}
