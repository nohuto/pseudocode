/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026270
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000BDA0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     WluiFinishOperation @ 0x14000C6A8 (WluiFinishOperation.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140011080 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14001CB2C (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     SignalManagerSetSignal @ 0x140025300 (SignalManagerSetSignal.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400266E8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140029340 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x140029660 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C774 (IsWinLogonExtPresent.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14005E560 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  __int64 v3; // rbx
  int v4; // r14d
  unsigned int v5; // r12d
  int v6; // eax
  int v7; // edi
  __int64 v8; // rbx
  void *v9; // rdx
  unsigned int v10; // r8d
  unsigned __int8 v11; // r9
  CSession *v12; // rcx
  CSession *v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned int v16; // eax
  DWORD LastError; // eax
  int v18; // ebx
  int v19; // eax
  __int64 result; // rax
  __int64 OutputBufferLength; // [rsp+20h] [rbp-78h]
  int v22; // [rsp+30h] [rbp-68h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v23; // [rsp+38h] [rbp-60h] BYREF
  struct _WLSM_GLOBAL_CONTEXT **v24; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+48h] [rbp-50h]
  int *v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v23 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v22 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0, 0);
  v7 = v6;
  if ( !v6 )
  {
    if ( (v4 & 2) != 0 )
    {
      *((_DWORD *)a1 + 6) = 2;
      goto LABEL_8;
    }
    if ( (v4 & 8) != 0 )
    {
      *((_DWORD *)a1 + 6) = 3;
      goto LABEL_8;
    }
    if ( (v4 & 1) != 0 )
    {
      *((_DWORD *)a1 + 6) = 4;
      goto LABEL_8;
    }
  }
  *((_DWORD *)a1 + 6) = 1;
LABEL_8:
  if ( (v4 & 0xB) != 0 && !v6 )
    goto LABEL_36;
  v8 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v8 + 88) )
    goto LABEL_36;
  v12 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v12 + 52) )
    CSession::WaitForAsyncSwitchDesktop(v12);
  v13 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v13 + 52) )
  {
    CSession::WaitForMonitorOffThread(v13);
  }
  else if ( v7 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper(v2, v9, v10, v11) )
  {
    v5 = 24;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, LastError);
    }
  }
  else
  {
LABEL_36:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
    v14 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v14 + 16));
    if ( !*(_QWORD *)(v14 + 128) )
      SetLastError(0);
    v15 = *(_QWORD *)(v14 + 128);
    if ( v15 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
      }
      v16 = InternalNotifyExecute(v15, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids, v16);
      }
      WluiFinishOperation(4, 1000);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_d576a2337b2236d5ab2cfbb94a11a24a_Traceguids);
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    LODWORD(v23) = v4;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v24 = &v23;
        v25 = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v24);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v18 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v19 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v18 = 1;
      if ( g_fResolverForceClicked )
      {
        v18 = 3;
        v19 -= g_dwResolverWaitTime;
      }
    }
    v22 = v18;
    LODWORD(v23) = v19;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v24 = &v23;
      v25 = 4LL;
      v26 = &v22;
      v27 = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)&v24);
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 260LL) && (unsigned __int8)IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  result = 13LL;
  if ( qword_140090060 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140090060,
             v5,
             *(_QWORD *)(*(_QWORD *)(qword_140090060 + 32) + 8LL * v5),
             0LL);
  return result;
}
