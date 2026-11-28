/*
 * XREFs of PciBusDevicePowerNotRequired @ 0x1C0010B70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 */

__int64 __fastcall PciBusDevicePowerNotRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 728),
    4,
    5,
    15,
    (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedOr((volatile signed __int32 *)(a1 + 616), 0x1000u);
  return PciBus_PowerStateM(a1, 1LL);
}
