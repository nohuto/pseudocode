/*
 * XREFs of PciBusDevicePowerNotRequired @ 0x1C0011EF0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1C001280C (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_D @ 0x1C001378C (WPP_RECORDER_SF_D_ea_1C001378C.c)
 */

__int64 __fastcall PciBusDevicePowerNotRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 760),
    4,
    5,
    15,
    (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedOr((volatile signed __int32 *)(a1 + 648), 0x1000u);
  return PciBus_PowerStateM(a1, 1LL);
}
