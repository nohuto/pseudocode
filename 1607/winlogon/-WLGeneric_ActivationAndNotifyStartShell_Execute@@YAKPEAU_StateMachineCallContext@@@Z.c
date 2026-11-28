/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000ADC0
 * Callers:
 *     StateMachineWorkerCallback @ 0x14000B0B0 (StateMachineWorkerCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x140015368 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x140015F74 (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140015FA0 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x14001C520 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x14001E2B0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001F680 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140023080 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_ActivationAndNotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // rbx
  int v3; // esi
  unsigned int v4; // eax
  unsigned int MachinePolicy; // eax
  unsigned int v6; // eax
  CMachine *v7; // r14
  unsigned int v8; // eax
  CUser *v9; // rcx
  __int64 result; // rax
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *((_DWORD *)v2[1] + 23) )
  {
    v11[0] = 0LL;
    v11[2] = 0LL;
    v11[1] = 1LL;
    g_fIgnoreLockEvent = 1;
    WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)v11);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v4);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[3], MachinePolicy);
  v6 = CUser::ImpersonateUser(v2[3]);
  if ( v6 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v6);
    }
  }
  else
  {
    v3 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 163LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids);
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
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 164LL, &WPP_173082a1214232439ef32184bbe2f599_Traceguids, v8);
      }
    }
  }
  if ( v3 )
    CUser::StopImpersonating(v9);
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140090060);
  return result;
}
