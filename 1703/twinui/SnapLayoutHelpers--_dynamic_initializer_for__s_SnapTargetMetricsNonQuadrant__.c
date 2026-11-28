/*
 * XREFs of SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant__ @ 0x180004090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SnapLayoutHelpers::_dynamic_initializer_for__s_SnapTargetMetricsNonQuadrant__()
{
  __int64 result; // rax
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v1; // [rsp+0h] [rbp-30h]
  SnapLayoutHelpers::SNAP_STRAIGHT_TARGET_METRICS v2; // [rsp+10h] [rbp-20h]

  *(_QWORD *)&v2.touchTargetMargins = 0x3DCCCCCD00000000LL;
  *(_QWORD *)&v2.mouseTargetEdgeMargins = 0x1900000000LL;
  result = 25LL;
  *(_QWORD *)&v1.mouseTargetEdgeMargins = 0x1900000019LL;
  *(_QWORD *)&v1.touchTargetMargins = 0x3DCCCCCD3DCCCCCDLL;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant.verticalTargetMetrics = v2;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant.horizontalTargetMetrics = v1;
  SnapLayoutHelpers::s_SnapTargetMetricsNonQuadrant.cornerTargetMetrics = 0uLL;
  return result;
}
