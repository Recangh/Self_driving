#include "reference_line_smoother.h"

namespace Planning{
    // 参考线平滑器
    ReferenceLineSmoother::ReferenceLineSmoother(){
        RCLCPP_INFO(rclcpp::get_logger("reference_line"), "Reference Line Smoother has been started.");
    }
}// namespace Planning
