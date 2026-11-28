/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0004B3C
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C0004B20 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 50, (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[75]);
}
