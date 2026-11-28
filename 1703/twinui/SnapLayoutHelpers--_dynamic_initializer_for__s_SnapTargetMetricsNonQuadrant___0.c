/*
 * XREFs of SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant___0 @ 0x180005880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant___0()
{
  __int64 result; // rax
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v1; // [rsp+0h] [rbp-30h]
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v2; // [rsp+10h] [rbp-20h]

  *(_QWORD *)&v2.touchTargetMargins = 0x3DCCCCCD00000000LL;
  *(_QWORD *)&v2.mouseTargetEdgeMargins = 0x1900000000LL;
  result = 25LL;
  *(_QWORD *)&v1.mouseTargetEdgeMargins = 0x1900000019LL;
  *(_QWORD *)&v1.touchTargetMargins = 0x3DCCCCCD3DCCCCCDLL;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant_0.verticalTargetMetrics = v2;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant_0.horizontalTargetMetrics = v1;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant_0.cornerTargetMetrics = 0uLL;
  return result;
}
