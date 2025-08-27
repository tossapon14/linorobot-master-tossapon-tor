#include <ros.h>
//herder file for rpm sub from DUE
#include <geometry_msgs/Quaternion.h>

#define en1pinA 2
#define en1pinB 3
#define en2pinA 4
#define en2pinB 5
#define en3pinA 7
#define en3pinB 8
#define en4pinA 9
#define en4pinB 10


unsigned long prev_update_time_=0;

unsigned long encoder1 =0;
unsigned long encoder2 =0;
unsigned long encoder3 =0;
unsigned long encoder4 =0;

unsigned long oldencoder1 = 0;
unsigned long oldencoder2 = 0;
unsigned long oldencoder3 = 0;
unsigned long oldencoder4 = 0;

float RPM1;
float RPM2; 
float RPM3;
float RPM4;
float round_1 = 50000; 
float round_2 = 50000; 
float round_3 = 50000; 
float round_4 = 50000; //50600

ros::NodeHandle n;
geometry_msgs::Quaternion rpm_ros;
ros::Publisher encoder_pub("_encoder",&rpm_ros);
void setup() 
{
  
  Serial.begin(57600);
  n.initNode();
  n.advertise(encoder_pub);
 pinMode(en1pinA,INPUT);
 pinMode(en1pinB,INPUT);
 pinMode(en2pinA,INPUT);
 pinMode(en2pinB,INPUT);
 pinMode(en3pinA,INPUT);
 pinMode(en3pinB,INPUT);
 pinMode(en4pinA,INPUT);
 pinMode(en4pinB,INPUT);
 
 attachInterrupt(en1pinA,doencoder1_P,RISING);
 attachInterrupt(en1pinB,doencoder1_N,RISING);
 attachInterrupt(en2pinA,doencoder2_P,RISING);
 attachInterrupt(en2pinB,doencoder2_N,RISING);
 attachInterrupt(en3pinA,doencoder3_P,RISING);
 attachInterrupt(en3pinB,doencoder3_N,RISING); 
 attachInterrupt(en4pinA,doencoder4_P,RISING);
 attachInterrupt(en4pinB,doencoder4_N,RISING);  

}

void loop() {                                  //getRPM
//Serial.println(encoder0Pos);
unsigned long current_time = millis();
       
     if(current_time-prev_update_time_==1000)
     { 
         unsigned long encoder_now1 =encoder1;        
         unsigned long encoder_now2 =encoder2;
         unsigned long encoder_now3 =encoder3;
         unsigned long encoder_now4 =encoder4;           // update encoder 
     
         long delta_ticks1 = encoder_now1-oldencoder1; 
         long delta_ticks2 = encoder_now2-oldencoder2;
         long delta_ticks3 = encoder_now3-oldencoder3; 
         long delta_ticks4 = encoder_now4-oldencoder4; 
                                                      
         float dtm = (float)1000/60000;                  //convert the time from milliseconds to minutes
  
prev_update_time_=current_time;

     oldencoder1 =encoder_now1 ;
     oldencoder2 =encoder_now2;
     oldencoder3 =encoder_now3;
     oldencoder4 =encoder_now4;                       //seve encoder this loop
          
          RPM1 = ((float)delta_ticks1/round_1)/dtm ; 
          RPM2 = ((float)delta_ticks2/round_2)/dtm ;
          RPM3 = ((float)delta_ticks3/round_3)/dtm ;
          RPM4 = ((float)delta_ticks4/round_4)/dtm ; //calculate wheel's speed (RPM)

          rpm_ros.x=RPM1;
          rpm_ros.y=RPM2;
          rpm_ros.z=RPM3;
          rpm_ros.w=RPM4;

   encoder_pub.publish(rpm_ros);
   n.spinOnce();

//          Serial.print(RPM1,2);
//          Serial.print("++++++");
//          Serial.println(RPM2,2);
//          Serial.println(prev_update_time_);
      }    
}        //end loop


void doencoder1_P()
{
       encoder1++;       
}
void doencoder1_N()
{
       encoder1--;      
}                         //encoder wheel 1


void doencoder2_P()
{
       encoder2++;      
}
void doencoder2_N()
{
       encoder2--;      
}                         //encoder wheel 2


void doencoder3_P()
{
       encoder2++;      
}
void doencoder3_N()
{
       encoder2--;      
}                         //encoder wheel 3


void doencoder4_P()
{
       encoder2++;      
}
void doencoder4_N()
{
       encoder2--;      
}                         //encoder wheel 4
