/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C00147E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0004A6C (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_AckingPowerNotRequired(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(v1 + 592),
    4,
    9,
    51,
    (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
    *(_QWORD *)v1);
  v2 = *(_QWORD *)(v1 + 600);
  *(_DWORD *)(v1 + 1656) |= 0x400u;
  PoFxCompleteDevicePowerNotRequired(v2);
  return 2013LL;
}
