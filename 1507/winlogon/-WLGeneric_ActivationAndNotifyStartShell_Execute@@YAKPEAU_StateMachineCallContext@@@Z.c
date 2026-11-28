/*
 * XREFs of ?WLGeneric_ActivationAndNotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ImpersonateUser@CUser@@QEAAKXZ @ 0x1400043EC (-ImpersonateUser@CUser@@QEAAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x140004418 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?GetMachinePolicy@CMachine@@QEAAKPEBGK@Z @ 0x1400089A0 (-GetMachinePolicy@CMachine@@QEAAKPEBGK@Z.c)
 *     SignalManagerSetSignal @ 0x14000A7F0 (SignalManagerSetSignal.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000B380 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z @ 0x140019E90 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAX@Z.c)
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001A5A0 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14001EB90 (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_ActivationAndNotifyStartShell_Execute(struct _StateMachineCallContext *a1)
{
  CMachine **v2; // rbx
  unsigned int v3; // edi
  int v4; // esi
  unsigned int v5; // eax
  unsigned int MachinePolicy; // eax
  unsigned int v7; // eax
  unsigned int v8; // r14d
  CMachine *v9; // r14
  unsigned int v10; // eax
  CUser *v11; // rcx
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-28h]

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 158LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
  }
  v2 = (CMachine **)*((_QWORD *)a1 + 1);
  v3 = 0;
  v4 = 0;
  if ( *((_DWORD *)v2[1] + 23) )
  {
    g_fIgnoreLockEvent = 1;
    WlStateMachineSetSignal(0xCu, 0LL);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 159LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
    *((_DWORD *)v2[1] + 23) = 0;
    WLEventWrite(&WLEvt_AutomaticRestartSignOn_Info);
  }
  else
  {
    CSession::PerformDelayedSwitchToApplicationDesktop(v2[2], v2);
  }
  v5 = WlAccessibilityOnLogon((HANDLE **)v2);
  if ( v5
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 160LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v5);
  }
  MachinePolicy = CMachine::GetMachinePolicy(v2[1], (const WCHAR *)L"NetworkConnectionsTimeout", 3u);
  CUser::RestoreNetworkConnections(v2[3], MachinePolicy);
  v7 = CUser::ImpersonateUser((HANDLE *)v2[3]);
  v8 = v7;
  if ( v7 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 161LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v7);
    }
  }
  else
  {
    v4 = 1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 162LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids);
    }
    v9 = *v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)*v2 + 16));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)v9 + 16));
    if ( !*((_QWORD *)v9 + 16) )
      SetLastError(0);
    v10 = InternalNotifyExecute(*((_QWORD *)v9 + 16), 0xCu, 0LL, 0LL, v13, 0LL);
    if ( v10 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 163LL, &WPP_08546c53a7a214a25f9917d61aa048f7_Traceguids, v10);
      }
    }
    v8 = 0;
  }
  if ( v4 )
    CUser::StopImpersonating(v11);
  if ( v8 )
    v3 = 1;
  result = 13LL;
  if ( qword_140078D60 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140078D60,
             v3,
             *(_QWORD *)(*(_QWORD *)(qword_140078D60 + 32) + 8LL * v3),
             0LL);
  return result;
}
