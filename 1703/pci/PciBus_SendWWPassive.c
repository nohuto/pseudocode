/*
 * XREFs of PciBus_SendWWPassive @ 0x1C0011B4C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009D30 (RootPmeEventDispatcher.c)
 * Callees:
 *     WPP_RECORDER_SF_D @ 0x1C0012190 (WPP_RECORDER_SF_D_ea_1C0012190.c)
 */

void __fastcall PciBus_SendWWPassive(__int64 Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d

  WPP_RECORDER_SF_D(
    *(_QWORD *)(Context + 728),
    4,
    5,
    23,
    (__int64)&WPP_776a2d56450935fc931d6823b694c5c9_Traceguids,
    *(_DWORD *)(Context + 244));
  v2 = *(_QWORD *)(Context + 360);
  *(_BYTE *)(Context + 376) = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *(_DWORD *)(Context + 240) == 3
         && (*(_DWORD *)(*(_QWORD *)(Context + 88) + 72LL) & 4) != 0
         && *(_QWORD *)(Context + 96) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(Context + 340);
  }
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)(Context + 216),
    0,
    v3,
    PciBus_WaitWakeCompletion,
    (PVOID)Context,
    (PIRP *)(Context + 368));
  PciBus_WakeStateM(Context, 3, v4);
}
