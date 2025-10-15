#include <iostream>
#include <graphics.h>
#include <conio.h>
using namespace std;

int main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,"");
    int x=0,y=212;
    int a=0;
    int level=70;
    bool t=true;

    while(1)
    {
        if(x<1475 && y<225){level=60;}
        else if(x>1475 && y<700){level=50;}
        else if(x>220 && y>700){level=40;}
        else if(x<230 && y>300){level=30;}
        else if(x<1000 && y>300){level=20;}
        else if(x>1000 && y<700){level=10;}
        if(545<y && 600>y && x<1025 && x > 1000)
        {
            setcolor(GREEN);
            outtextxy(200,100,"////////WIN/////////");
            for(int i =25; i<=70; i+=1)
            {
                setcolor(BROWN);
                circle(100,100,100-i);
                delay(100);
            }
            delay(2500);
            break;

        }
        cleardevice();

        setcolor(LIGHTBLUE);
        circle(1012,575,35);
        setcolor(4);
        circle(x,y,4);
        setfillstyle(SOLID_FILL,RED);
        floodfill(x,y,RED);
        setcolor(14);
        line(0,225,1500,225);
        line(0,200,1525,200);
        line(1525,200,1525,725);
        line(1500,200,1500,700);
        line(1525,725,200,725);
        line(1500,700,225,700);
        line(225,325,225,700);
        line(200,300,200,725);
        line(225,325,1000,325);
        line(200,300,1025,300);
        line(1000,325,1000,525);
        line(1025,300,1025,525);


        for(int i=25; i<=1500; i+=25)
        {
            line(i,200,i,225);
        }
        for(int i=200; i<=1500; i+=25)
        {
            line(i,700,i,725);
        }
        for(int i=200; i<=1000; i+=25)
        {
            line(i,300,i,325);
        }
        for(int i=200; i<=725; i+=25)
        {
            line(1500,i,1525,i);
        }
        for(int i=300; i<=725; i+=25)
        {
            line(200,i,225,i);
        }
        for(int i=325; i<=525; i+=25)
        {
            line(1000,i,1025,i);
        }

        if(a%level==0)
        {
            // setcolor(BROWN);
            // rectangle(0,90,1510,250);
            // setfillstyle(SOLID_FILL,WHITE);
            // floodfill(10,100,BROWN);
            setcolor(1);
            settextstyle(BOLD_FONT,HORIZ_DIR,2);
            outtextxy(500,500,"FREEZING FLOOD OF ROD IS COMING !!!!!!");
            delay(400);
            if(y>200&&y<225)
            {
                for(int i=25; i<=1500; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(510,510,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(x+4) && i>=(x-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(x+20))
                    {
                        break;
                    }
                    line(i,200,i,225);
                    circle(x,y,4);
                    line(0,225,1500,225);
                    line(0,200,1500,200);
                    delay(50);

                }
            }
            else if(x>1500&&x<1525)
            {
                for(int i=200; i<=725; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(105,110,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(y+4) && i>=(y-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(y+20))
                    {
                        break;
                    }
                    line(1500,i,1525,i);
                    circle(x,y,4);
                    line(1525,200,1525,725);
                    line(1500,200,1500,700);
                    delay(50);

                }
            }
            else if(y>700&&y<725)
            {
                for(int i=200; i<=1500; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(105,110,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(x+4) && i>=(x-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(x+20))
                    {
                        break;
                    }
                    line(i,700,i,725);
                    circle(x,y,4);
                    line(1525,725,200,725);
                    line(1500,700,225,700);
                    delay(50);

                }
            }
            else if(x>200&&x<225)
            {
                for(int i=300; i<=725; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(105,110,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(y+4) && i>=(y-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(y+20))
                    {
                        break;
                    }
                    line(200,i,225,i);
                    circle(x,y,4);
                    line(225,325,225,700);
                    line(200,300,200,725);
                    delay(50);

                }
            }
            else if(y>300&&y<325)
            {
                for(int i=200; i<=1000; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(105,110,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(x+4) && i>=(x-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(x+20))
                    {
                        break;
                    }
                    line(i,300,i,325);
                    circle(x,y,4);
                    line(225,325,1000,325);
                    line(200,300,1025,300);
                    delay(50);

                }
            }
            else if(x>1000&&x<1025)
            {
                for(int i=325; i<=500; i+=25)
                {
                    cleardevice();
                    setcolor(1);
                    outtextxy(105,110,"!!!! YOU HAS BEEN FREEZED !!!!");
                    if(i<=(y+4) && i>=(y-4))
                    {
                        t=false;
                        break;
                    }
                    else if(i>(y+20))
                    {
                        break;
                    }
                    line(1000,i,1025,i);
                    circle(x,y,4);
                    line(1000,325,1000,525);
                    line(1025,300,1025,525);
                    delay(50);

                }
            }else{break;}
        }
        else
        {
            if(GetAsyncKeyState(VK_RIGHT))
            {
                x+=4;
            }
            else if(GetAsyncKeyState(VK_LEFT))
            {
                x-=5;
            }
            else if(GetAsyncKeyState(VK_DOWN))
            {
                y+=5;
            }
            else if(GetAsyncKeyState(VK_UP))
            {
                y-=5;
            }
            else if(GetAsyncKeyState(VK_SPACE))
            {
                break;
            }


            delay(20);
        }
        if(!t)
        {
            break;
        }
        a++;




    }
    closegraph();

}