/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140004CF0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000AFAC (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14000D484 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x14000E170 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x14000E1F0 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x14000E548 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14000E6EC (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140018A60 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiFinishOperation @ 0x140022B1C (WluiFinishOperation.c)
 *     IsWinLogonExtPresent @ 0x140029794 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x1400374F4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003A85C (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  __int64 v3; // rbx
  unsigned int v4; // r15d
  unsigned int v5; // eax
  unsigned int v6; // r8d
  unsigned __int8 v7; // r9
  unsigned __int64 v8; // rdx
  CSession *v9; // rcx
  CSession *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // eax
  DWORD LastError; // eax
  unsigned int v15; // ebx
  unsigned int v16; // eax
  __int64 OutputBufferLength; // [rsp+20h] [rbp-48h]
  unsigned int v19; // [rsp+70h] [rbp+8h]
  unsigned int v20; // [rsp+78h] [rbp+10h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v19 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
  }
  v5 = CallCheckForHiberbootRpc(0, 0);
  v8 = v5;
  v20 = v5;
  if ( v5 )
  {
    *((_DWORD *)a1 + 6) = 1;
  }
  else if ( (v4 & 2) != 0 )
  {
    *((_DWORD *)a1 + 6) = 2;
  }
  else if ( (v4 & 8) != 0 )
  {
    *((_DWORD *)a1 + 6) = 3;
  }
  else
  {
    *((_DWORD *)a1 + 6) = (v4 & 1) != 0 ? 4 : 1;
  }
  if ( (v4 & 0xB) != 0 && !v5 || MEMORY[0x7FFE02D8] != *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL) )
    goto LABEL_35;
  v9 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v9 + 54) )
    CSession::WaitForAsyncSwitchDesktop(v9);
  v10 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v10 + 54) )
  {
    CSession::WaitForMonitorOffThread(v10);
  }
  else if ( v20 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper(v2, (void *)v8, v6, v7) )
  {
    v19 = 24;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, LastError);
    }
  }
  else
  {
LABEL_35:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
    v11 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 16));
    if ( !*(_QWORD *)(v11 + 128) )
      SetLastError(0);
    v12 = *(_QWORD *)(v11 + 128);
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
      }
      v13 = InternalNotifyExecute(v12, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids, v13);
      }
      WluiFinishOperation(4LL, 1000LL);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_bb1743be41b585d98f908bd86b35e7d9_Traceguids);
    }
  }
  if ( g_fSessionEndEventRequired )
    WLEventWrite(&WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop, v4);
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v15 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v16 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v15 = 1;
      if ( g_fResolverForceClicked )
      {
        v15 = 3;
        v16 -= g_dwResolverWaitTime;
      }
    }
    WLEventWrite(&WLDiagEvt_Logoff_Trigger, v16, v15);
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 268LL) && (unsigned __int8)IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  return WlStateMachineSetSignal(v19, 0LL);
}
