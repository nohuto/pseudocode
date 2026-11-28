/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FE60
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x14000A120 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140010800 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x1400114B0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     WluiFinishOperation @ 0x14001D8B8 (WluiFinishOperation.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400202F8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     SignalManagerSetSignal @ 0x140022A30 (SignalManagerSetSignal.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x140027E50 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002A854 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x14004C030 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  __int64 v3; // rbx
  int v4; // r14d
  int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  unsigned __int8 v8; // r9
  CSession *v9; // rcx
  CSession *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned int v13; // eax
  DWORD LastError; // eax
  int v15; // ebx
  int v16; // eax
  __int64 result; // rax
  __int64 OutputBufferLength; // [rsp+20h] [rbp-A8h]
  int v19; // [rsp+30h] [rbp-98h] BYREF
  int v20; // [rsp+38h] [rbp-90h]
  int v21; // [rsp+3Ch] [rbp-8Ch]
  _DWORD v22[4]; // [rsp+40h] [rbp-88h] BYREF
  int v23; // [rsp+50h] [rbp-78h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v24; // [rsp+58h] [rbp-70h]
  _QWORD v25[2]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v26[4]; // [rsp+70h] [rbp-58h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v24 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v21 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v22[2] = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
  }
  v5 = CallCheckForHiberbootRpc(0, 0);
  v20 = v5;
  if ( !v5 )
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
  if ( (v4 & 0xB) != 0 && !v5 || MEMORY[0x7FFE02D8] != *(_DWORD *)(*((_QWORD *)v2 + 2) + 88LL) )
    goto LABEL_36;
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
  if ( !WinStationDisconnectWrapper(v2, v6, v7, v8) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids, LastError);
    }
  }
  else
  {
LABEL_36:
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
      }
      v13 = InternalNotifyExecute(v12, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids, v13);
      }
      WluiFinishOperation(4, 1000);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_fd39a1db789120660e78b403f76cb9ff_Traceguids);
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v22[0] = v4;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v25[0] = v22;
        v25[1] = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v25);
      }
    }
  }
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
    v19 = v15;
    v23 = v16;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v26[0] = &v23;
      v26[1] = 4LL;
      v26[2] = &v19;
      v26[3] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)v26);
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 268LL) && (unsigned __int8)IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  result = 13LL;
  if ( qword_140079D30 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140079D30);
  return result;
}
