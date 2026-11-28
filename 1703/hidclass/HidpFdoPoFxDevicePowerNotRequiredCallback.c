/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0017C60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[74], 4, 9, 41, (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 78, 2019);
}
