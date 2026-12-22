#include <stdio.h>
#include <stdlib.h>
#include <graphics.h>

void bline(int x1, int y1, int x2, int y2)
{

    int i, p, dx, xinc, yinc, dy;
    dx = abs(x2 - x1);
    dy = abs(y2 - y1);
    if (x2 < x1)
        xinc = -1;
    else
        xinc = 1;
    if (y2 < y1)
        yinc = -1;
    else
        yinc = 1;
    putpixel(x1, 1, WHITE);
    if (dx > dy)
    {

        p = 2 * dy - dx;
        for (i = 0; i < dx; i++)
        {
            if (p < 0)
            {
                x1 += xinc;
                y1 = y1;
                p += 2 * dy;
            }
            else
            {
                x1 += xinc;
                y1 += yinc;
                p += 2 * dy - 2 * dx;
            }
            putpixel(x1, y1, WHITE);
        }
    }

    else
    {
        p = 2 * dx - dy;
        for (i = 0; i < dy; i++)
        {
            if (p < 0)
            {
                x1 = x1;
                y1 += yinc;
                p += 2 * dx;
            }
            else
            {
                x1 += xinc;
                y1 += yinc;
                p += 2 * dx - 2 * dy;
            }
            putpixel(x1, y1, WHITE);
        }
    }
}

int main(void)
{

    float x1, y1, x2, y2;

    printf("Enter the starting point (x1,y1)");
    scanf("%f%f", &x1, &y1);

    printf("Enter the ending point (x2,y2)");
    scanf("%f%f", &x2, &y2);

    int gd = DETECT, gm;

    initgraph(&gd, &gm, " ");
    bline(x1, y1, x2, y2);

    getch();
    closegraph();
    return 0;
}
