/*
 * XREFs of PciBus_SendD0Unlocked @ 0x1C001198C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009D30 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x1C0009C74 (WPP_RECORDER_SF_Dd_ea_1C0009C74.c)
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  int v3; // r8d
  PVOID Contexta; // [rsp+20h] [rbp-28h]

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 91),
    4,
    5,
    24,
    (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
    *((_DWORD *)Context + 61));
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 27),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0 )
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 91), 2u, v3, 0x19u, (__int64)Contexta);
  return result;
}
