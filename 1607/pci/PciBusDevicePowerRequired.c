/*
 * XREFs of PciBusDevicePowerRequired @ 0x1C000F070
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C001052C (WPP_RECORDER_SF_D_ea_1C001052C.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1)
{
  WPP_RECORDER_SF_D(
    *(_QWORD *)(a1 + 720),
    4,
    5,
    14,
    (__int64)&WPP_821a212549a436c1315bbe496bf8fbea_Traceguids,
    *(_DWORD *)(a1 + 244));
  _InterlockedAnd((volatile signed __int32 *)(a1 + 608), 0xFFFFEFFF);
  return PciBus_PowerStateM(a1, 0LL);
}
