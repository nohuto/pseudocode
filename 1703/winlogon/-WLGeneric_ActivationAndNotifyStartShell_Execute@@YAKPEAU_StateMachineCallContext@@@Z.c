/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400164B0
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008360 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14000B820 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x1400131E0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001BE30 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14001D8A8 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400246D0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400268E0 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_ActivationAndNotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  int v3; // esi
  unsigned int v4; // eax
  unsigned int MachinePolicy; // eax
  DWORD v6; // r14d
  CSession *v7; // rcx
  __int64 v8; // r14
  unsigned int v9; // eax
  DWORD LastError; // eax
  __int64 result; // rax
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
  }
  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(*((_QWORD *)v2 + 1) + 92LL) )
  {
    v12[0] = 0LL;
    v12[2] = 0LL;
    v12[1] = 1LL;
    g_fIgnoreLockEvent = 1;
    WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)v12);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    }
    PerformPostOOBEWorkIfNecessary(v2);
  }
  else
  {
    CSession::PerformDelayedSwitchToApplicationDesktop(*((CSession **)v2 + 2), v2);
  }
  v4 = WlAccessibilityOnLogon(v2);
  if ( v4
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 163LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v4);
  }
  MachinePolicy = CMachine::GetMachinePolicy(*((CMachine **)v2 + 1), (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(*((CUser **)v2 + 3), MachinePolicy);
  v6 = 0;
  if ( ImpersonateLoggedOnUser(*(HANDLE *)(*((_QWORD *)v2 + 3) + 136LL)) )
    goto LABEL_7;
  LastError = GetLastError();
  v6 = LastError;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_474125fba7553ef067c25f7e05cca507_Traceguids, LastError);
LABEL_7:
    v7 = WPP_GLOBAL_Control;
  }
  if ( v6 )
  {
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_D(*((_QWORD *)v7 + 2), 164LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v6);
  }
  else
  {
    v3 = 1;
    if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v7 + 2), 165LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids);
    v8 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 16));
    if ( !*(_QWORD *)(v8 + 128) )
      SetLastError(0);
    v9 = InternalNotifyExecute(*(_QWORD *)(v8 + 128), 12LL, 0LL);
    if ( v9 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 166LL, &WPP_137b3ad7d3e13a24c4bd8704857ebf4f_Traceguids, v9);
      }
    }
  }
  if ( v3 )
    CUser::StopImpersonating(v7);
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  return result;
}
