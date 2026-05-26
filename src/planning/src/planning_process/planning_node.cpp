#include "planning_process.h"

int main(int argc, char const *argv[])
{
  rclcpp::init(argc, argv);
  RCLCPP_INFO(rclcpp::get_logger("planning_node"), "planning start");

  auto node = std::make_shared<Planning::PlanningProcess>();
  if(!node->process()){
    RCLCPP_ERROR(rclcpp::get_logger("planning_node"), "planning error");
    rclcpp::shutdown();
    return 1;
  }

  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
