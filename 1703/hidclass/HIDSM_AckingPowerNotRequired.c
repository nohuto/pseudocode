/*
 * XREFs of HIDSM_AckingPowerNotRequired @ 0x1C00188C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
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
    58,
    (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
    *(_QWORD *)v1);
  v2 = *(_QWORD *)(v1 + 616);
  *(_DWORD *)(v1 + 1672) |= 0x800u;
  PoFxCompleteDevicePowerNotRequired(v2);
  return 2013LL;
}
