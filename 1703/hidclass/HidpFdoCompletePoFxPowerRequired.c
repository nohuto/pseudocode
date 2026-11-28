/*
 * XREFs of HidpFdoCompletePoFxPowerRequired @ 0x1C0003A60
 * Callers:
 *     HIDSM_AckingPowerRequired @ 0x1C0003A40 (HIDSM_AckingPowerRequired.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HidpFdoCompletePoFxPowerRequired(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 57, (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids, *a1);
  return PoFxReportDevicePoweredOn(a1[77]);
}
