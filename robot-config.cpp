

#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain  Brain;

//The motor constructor takes motors as (port, ratio, reversed), so for example
//motor LeftFront = motor(PORT1, ratio6_1, false);
controller Controller = controller(primary);

motor RightFront = motor(PORT13, ratio6_1, false);
motor RightMiddle = motor(PORT12, ratio6_1, true);
motor RightBack = motor(PORT11, ratio6_1, false);// in 9 right now

motor LeftFront = motor(PORT19, ratio6_1, true);
motor LeftMiddle = motor(PORT18, ratio6_1, false);
motor LeftBack = motor(PORT20, ratio6_1, true); 

motor IntakeBottom = motor(PORT1, ratio6_1, false);
motor IntakeTop = motor(PORT10, ratio18_1, true);

pneumatics Scraper1(Brain.ThreeWirePort.G);
pneumatics Scraper2(Brain.ThreeWirePort.H);
pneumatics Descore(Brain.ThreeWirePort.E);
pneumatics middleGoal(Brain.ThreeWirePort.F);
pneumatics MidDescore(Brain.ThreeWirePort.D);
//Add your devices below, and don't forget to do the same in robot-config.h:

inertial Inertial = inertial(PORT17);

rotation VerticalOdom = rotation(PORT2, true);



void vexcodeInit( void ) {
  // nothing to initialize
}
