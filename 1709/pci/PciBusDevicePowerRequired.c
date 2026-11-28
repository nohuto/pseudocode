/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C0011F50
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C001280C (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C001378C (WPP_RECORDER_SF_D_ea_1C001378C.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 760),
    4,
    5,
    14,
    (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 648), 0xFFFFEFFF);
  return PciBus_PowerStateM(a1, 0LL);
}
