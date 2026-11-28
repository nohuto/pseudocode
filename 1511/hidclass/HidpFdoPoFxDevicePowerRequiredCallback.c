/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0013710
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004524 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 37, (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 76, 2023);
}
