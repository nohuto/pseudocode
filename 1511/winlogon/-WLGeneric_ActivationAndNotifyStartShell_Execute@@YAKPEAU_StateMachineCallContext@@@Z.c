/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140009B00 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000D370 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140014F40 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015B14 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015B40 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001D7D0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140021EA0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_ActivationAndNotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CUser **v2; // rbx
  int v3; // esi
  unsigned int v4; // eax
  unsigned int MachinePolicy; // eax
  unsigned int v6; // eax
  CUser *v7; // r14
  unsigned int v8; // eax
  CUser *v9; // rcx
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  v2 = (CUser **)*((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *((_DWORD *)v2[1] + 23) )
  {
    g_fIgnoreLockEvent = 1;
    WlStateMachineSetSignal(12LL, 0LL);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    *((_DWORD *)v2[1] + 23) = 0;
    WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
  }
  else
  {
    CSession::PerformDelayedSwitchToApplicationDesktop(v2[2], v2);
  }
  v4 = WlAccessibilityOnLogon((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( v4
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v4);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[3], MachinePolicy);
  v6 = CUser::ImpersonateUser(v2[3]);
  if ( v6 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v6);
    }
  }
  else
  {
    v3 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 163LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    v7 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v7 + 16));
    if ( !*((_QWORD *)v7 + 16) )
      SetLastError(0);
    v8 = InternalNotifyExecute(*((_QWORD *)v7 + 16), 12LL, 0LL);
    if ( v8 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids, v8);
      }
    }
  }
  if ( v3 )
    CUser::StopImpersonating(v9);
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
