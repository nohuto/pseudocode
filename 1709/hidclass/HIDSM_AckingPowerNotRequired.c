/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C00190C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000811C (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v1 + 600),
    4,
    9,
    60,
    (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
    *(_QWORD *)v1);
  v2 = *(_QWORD *)(v1 + 624);
  *(_DWORD *)(v1 + 1680) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(v2);
  return 2013LL;
}
