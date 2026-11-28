/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C000EB20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C000FFDC (WPP_RECORDER_SF_D_ea_1C000FFDC.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 720),
    4,
    5,
    14,
    (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFEFFF);
  return PciBus_PowerStateM(a1, 0LL);
}
