#include <iostream>
#define MAXQUEUE 100

struct back{int back_value=0;bool back_status=false;};
class  queue
{
    int queue[MAXQUEUE];//æ•°ç»„å­˜æ”¾é˜Ÿåˆ—å…ƒç´ 
    int queue_length=0;//å…ƒç´ çš„ä¸ªæ•?
    int head_pointer=0;//é˜Ÿé??
    int tail_pointer=0;//é˜Ÿå°¾
public:
    /*ä»Žé˜Ÿå°¾æ’å…¥å…ƒç´? */
    bool insert_element(int*elements,int quantity)
    {
        if((quantity>0)&&((queue_length+quantity)<=MAXQUEUE))
        {
            for(int i=0;i<quantity;i++)
            {
                if(tail_pointer<MAXQUEUE)
                {
                    queue[tail_pointer]=elements[i];
                    tail_pointer=(++tail_pointer)%MAXQUEUE;
                    queue_length++;
                }
                
            }
            return true;
        }
        else
        {return false;}
        
    }

    /*ä»Žé˜Ÿé¦–å–å…ƒç´ */
    back get_element(void)
    {
        back pos;
        if(queue_length>0)
        {
            
            pos.back_value=queue[head_pointer];
            pos.back_status=true;
            queue[head_pointer]=0;
            head_pointer=(++head_pointer)%MAXQUEUE;
            queue_length--;
            
        }
        return pos;
        

    }


};
int main()
{
        queue array;
        int test[100]={1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9
        ,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,1,2,3,4,5,6,7,8,9,10};
        bool state=array.insert_element(test,100);
        if(state==true)
        {
            std::cout<<"²åÈë³É¹¦"<<std::endl;
            for(int i=0;i<10;i++)
            {
                std::cout<<array.get_element().back_value;
            }
            std::cout<<std::endl;
            for(int i=0;i<10;i++)
            {
                std::cout<<array.get_element().back_value;
            }
                
        }
        else
        {
            std::cout<<"²åÈëÊ§°Ü"<<std::endl;
        }

        state=array.insert_element(test,1);
        if(state==true)
        {
            std::cout<<"²åÈë³É¹¦"<<std::endl;
            for(int i=0;i<100;i++)
            {
                std::cout<<array.get_element().back_value;
            }               
        }
        else
        {
            std::cout<<"²åÈëÊ§°Ü"<<std::endl;
        }
        while(1);
        return 0;

}

