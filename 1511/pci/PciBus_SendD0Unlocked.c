/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C000F8B8
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0008380 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C00082CC (WPP_RECORDER_SF_Dd_ea_1C00082CC.c)
 *     WPP_RECORDER_SF_D @ 0x1C000FFDC (WPP_RECORDER_SF_D_ea_1C000FFDC.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d
  PVOID Contexta; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 90),
    4,
    5,
    24,
    (__int64)&WPP_105a4758cd4bed3f2fddeb5478538e9a_Traceguids,
    *((_DWORD *)Context + 61));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 27),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0 )
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 90), 2u, v3, 0x19u, (__int64)Contexta);
  return result;
}
