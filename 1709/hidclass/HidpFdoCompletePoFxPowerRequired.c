/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0003910
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C00038F0 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[75], 4, 9, 59, (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[78]);
}
