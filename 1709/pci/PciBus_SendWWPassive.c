/*
 * XREFs of PciBus_SendWWPassive @ 0x1C001312C
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C0009C20 (RootPmeEventDispatcher.c)
 *     PciBus_SendCancelWWBusPowerAvailablePassive @ 0x1C000A99C (PciBus_SendCancelWWBusPowerAvailablePassive.c)
 * Callees:
 *     PciBus_WakeStateM @ 0x1C0001534 (PciBus_WakeStateM.c)
 *     PciBus_PowerDereference @ 0x1C00029D0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005C50 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_D @ 0x1C001378C (WPP_RECORDER_SF_D_ea_1C001378C.c)
 */

void __fastcall PciBus_SendWWPassive(char *Context)
{
  __int64 v2; // rax
  POWER_STATE v3; // r8d
  int v4; // r8d
  __int64 v5; // rcx

  WPP_RECORDER_SF_D(
    *((_QWORD *)Context + 95),
    4,
    5,
    23,
    (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
    *((_DWORD *)Context + 61));
  v2 = *((_QWORD *)Context + 45);
  Context[376] = 0;
  if ( v2 )
  {
    v3.SystemState = *(_SYSTEM_POWER_STATE *)(*(_QWORD *)(v2 + 184) + 24LL);
  }
  else if ( *((_DWORD *)Context + 60) == 3
         && ((*(_DWORD *)(*((_QWORD *)Context + 11) + 72LL) & 4) != 0 || (PciSystemWideHackFlags & 0x80u) != 0)
         && *((_QWORD *)Context + 12) )
  {
    v3.SystemState = PowerSystemWorking;
  }
  else
  {
    v3.SystemState = *(_DWORD *)(Context + 340);
  }
  PoRequestPowerIrp(*((PDEVICE_OBJECT *)Context + 27), 0, v3, PciBus_WaitWakeCompletion, Context, (PIRP *)Context + 46);
  PciBus_WakeStateM((__int64)Context, 3, v4);
  v5 = *((_QWORD *)Context + 7);
  if ( v5 )
  {
    WPP_RECORDER_SF_q(
      *(_QWORD *)(v5 + 760),
      4u,
      5u,
      0x18u,
      (__int64)&WPP_6a2728f8406336b7ca11cd9d95a03cf8_Traceguids,
      Context);
    PciBus_PowerDereference(*((volatile signed __int32 **)Context + 7), 7);
  }
}
