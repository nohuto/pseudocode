/*
 * XREFs of HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0018450
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoPoFxDevicePowerNotRequiredCallback(_QWORD *a1)
{
  WPP_RECORDER_SF_q(a1[75], 4, 9, 43, (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids, *a1);
  HIDSM_AddEvent(a1 + 79, 2019);
}
