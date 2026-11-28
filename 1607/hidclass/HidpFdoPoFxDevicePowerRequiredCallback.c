/*
 * XREFs of HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0013FA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 39, (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 76, 2023);
}
