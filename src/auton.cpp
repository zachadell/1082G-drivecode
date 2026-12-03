#include "liblvgl/display/lv_display.h"
#include "liblvgl/widgets/image/lv_image.h"
#include "liblvgl/widgets/label/lv_label.h"
#include "auton.h"
#include "botconfig.h"

/*

Max Pin Pickup Speed = 75


*/

void runLeftWall() {
	toggle.move_relative(300, 200);
	chassis.moveToPoint(12.5, chassis.getPose().y, 3000, {.maxSpeed = 60}, false);
	chassis.turnToHeading(45, 1000, {}, false);

	chassis.moveToPoint(chassis.getPose().x - 1, chassis.getPose().y - 1, 300, {}, false);
	toggle.move_relative(1400, 200);
	pros::delay(750);
	chassis.moveToPoint(23.5, -47.5, 500, {.minSpeed = 30});
	lift.move_absolute(400, 200);
	pros::delay(150);
	chassis.waitUntilDone();
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-75);
	pros::delay(400);
	claw.brake();
	
	chassis.moveToPoint(chassis.getPose().x - 4, chassis.getPose().y - 4, 1000, {.forwards = false}, false);
	chassis.turnToHeading(90, 1000, {}, false);
	chassis.moveToPoint(chassis.getPose().x + 4, chassis.getPose().y, 1000, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPose(21, -63, 146, 2000, {}, false);
	pros::delay(200);
	lift.move_absolute(720, 200);
	pros::delay(200);
	claw.brake();
	chassis.moveToPoint(23.5, -47.5, 1000, {}, false);
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-127);
	pros::delay(200);
	claw.brake();
}




void runLeftStanding() {
	chassis.swingToPoint(23.5, -47.5, lemlib::DriveSide::RIGHT, 1500, {}, false);
	toggle.move_relative(1400, 200);
	pros::delay(500);
	chassis.moveToPoint(23.5, -47.5, 1500, {.minSpeed = 30});
	lift.move_absolute(400, 200);
	pros::delay(150);
	chassis.waitUntilDone();
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-75);
	pros::delay(400);
	claw.brake();

	chassis.moveToPose(0, -47.5, 45, 2000, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPoint(18, -32, 2000, {.maxSpeed = 75});
	lift.move(-127);
	pros::delay(200);
	lift.brake();
	chassis.waitUntilDone();
	chassis.moveToPoint(chassis.getPose().x + 10, chassis.getPose().y + 10, 2000, {.maxSpeed = 30}, false);
	pros::delay(100);
	claw.brake();
	chassis.turnToHeading(180, 750);
	lift.move_absolute(720, 200);
	chassis.waitUntilDone();
	chassis.moveToPoint(23.5, -47.5, 1200, {.minSpeed = 30}, false);
	lift.move_absolute(0, 200);
	pros::delay(400);
	claw.move(-127);
	pros::delay(200);
	claw.brake();

	chassis.moveToPose(chassis.getPose().x, -24, 135, 1500, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPoint(chassis.getPose().x + 13, chassis.getPose().y - 13, 1500, {.maxSpeed = 60}, false);
	chassis.moveToPoint(chassis.getPose().x + 5, chassis.getPose().y - 5, 750, {.maxSpeed = 20}, false);
	chassis.turnToHeading(-90, 1000);
	lift.move_absolute(1000, 200);
	chassis.waitUntilDone();
	chassis.moveToPoint(23.5, -47.5, 500, {.maxSpeed = 75, .minSpeed = 30}, false);
	lift.move_absolute(0, 200);
	pros::delay(400);
	claw.move(-127);
	pros::delay(200);
	claw.brake();
}




void runRightWall() {
	toggle.move_relative(300, 200);
	chassis.moveToPoint(-12.5, chassis.getPose().y, 3000, {.maxSpeed = 60}, false);
	chassis.turnToHeading(-45, 1000, {}, false);

	chassis.moveToPoint(chassis.getPose().x + 1, chassis.getPose().y - 1, 300, {}, false);
	toggle.move_relative(1400, 200);
	pros::delay(750);
	chassis.moveToPoint(-23.5, -47.5, 500, {.minSpeed = 30});
	lift.move_absolute(400, 200);
	pros::delay(150);
	chassis.waitUntilDone();
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-75);
	pros::delay(400);
	claw.brake();
	
	chassis.moveToPoint(chassis.getPose().x + 4, chassis.getPose().y - 4, 1000, {.forwards = false}, false);
	chassis.turnToHeading(-90, 1000, {}, false);
	chassis.moveToPoint(chassis.getPose().x - 4, chassis.getPose().y, 1000, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPose(-21, -63, -146, 2000, {}, false);
	pros::delay(200);
	lift.move_absolute(720, 200);
	pros::delay(200);
	claw.brake();
	chassis.moveToPoint(-23.5, -47.5, 1000, {}, false);
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-127);
	pros::delay(200);
	claw.brake();
}




void runRightStanding() {
	chassis.swingToPoint(-23.5, -47.5, lemlib::DriveSide::RIGHT, 1500, {}, false);
	toggle.move_relative(1400, 200);
	pros::delay(500);
	chassis.moveToPoint(-23.5, -47.5, 1500, {.minSpeed = 30});
	lift.move_absolute(400, 200);
	pros::delay(150);
	chassis.waitUntilDone();
	lift.move_absolute(0, 200);
	pros::delay(200);
	claw.move(-75);
	pros::delay(400);
	claw.brake();

	chassis.moveToPose(0, -47.5, -45, 2000, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPoint(-18, -32, 2000, {.maxSpeed = 75});
	lift.move(-127);
	pros::delay(200);
	lift.brake();
	chassis.waitUntilDone();
	chassis.moveToPoint(chassis.getPose().x - 10, chassis.getPose().y + 10, 2000, {.maxSpeed = 30}, false);
	pros::delay(100);
	claw.brake();
	chassis.turnToHeading(-180, 750);
	lift.move_absolute(720, 200);
	chassis.waitUntilDone();
	chassis.moveToPoint(-23.5, -47.5, 1200, {.minSpeed = 30}, false);
	lift.move_absolute(0, 200);
	pros::delay(400);
	claw.move(-127);
	pros::delay(200);
	claw.brake();

	chassis.moveToPose(chassis.getPose().x, -24, -135, 1500, {.forwards = false}, false);
	claw.move(127);
	chassis.moveToPoint(chassis.getPose().x - 13, chassis.getPose().y - 13, 1500, {.maxSpeed = 60}, false);
	chassis.moveToPoint(chassis.getPose().x - 5, chassis.getPose().y - 5, 750, {.maxSpeed = 20}, false);
	chassis.turnToHeading(-90, 1000);
	lift.move_absolute(1000, 200);
	chassis.waitUntilDone();
	chassis.moveToPoint(-23.5, -47.5, 500, {.maxSpeed = 75, .minSpeed = 30}, false);
	lift.move_absolute(0, 200);
	pros::delay(400);
	claw.move(-127);
	pros::delay(200);
	claw.brake();
}




void runSkills() {
	return;
}