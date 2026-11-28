/*
 * XREFs of ?AsyncTurnOffMonitor@CSession@@QEAAXXZ @ 0x140029578
 * Callers:
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

void __fastcall CSession::AsyncTurnOffMonitor(PTP_WORK *Context)
{
  PTP_WORK *v1; // rbx
  _TP_WORK *v3; // rcx
  NTSTATUS v4; // eax

  v1 = Context + 25;
  v3 = Context[25];
  if ( v3 )
  {
    TpWaitForWork(v3, 0);
    goto LABEL_3;
  }
  v4 = TpAllocWork(v1, MonitorOffWorkerCallback, Context, 0LL);
  if ( v4 >= 0 )
  {
LABEL_3:
    TpPostWork(*v1);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      39LL,
      &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
      (unsigned int)v4);
  }
  NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
}
