/*
 * XREFs of HIDSM_AckingPowerRequired @ 0x1C00044D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004524 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerRequired(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = *(_QWORD **)(a1 + 960);
  WPP_RECORDER_SF_q(v1[74], 4, 9, 48, (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids, *v1);
  PoFxReportDevicePoweredOn(v1[75]);
  return 2013LL;
}
