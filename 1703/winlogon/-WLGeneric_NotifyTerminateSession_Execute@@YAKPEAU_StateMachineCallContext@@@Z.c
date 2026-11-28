/*
 * XREFs of ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026C60
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14000A520 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ @ 0x140011F10 (-WaitForAsyncSwitchDesktop@CSession@@QEAAXXZ.c)
 *     ?InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z @ 0x140018DB0 (-InternalNotifyExecute@@YAKPEAXW4WLNOTIFICATION_ID@@PEAT_WLN_CLIENT_PARAMS@@P6AX0PEBG@Z0PEAG@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140027240 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1400291F0 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?WaitForMonitorOffThread@CSession@@QEAAXXZ @ 0x140029540 (-WaitForMonitorOffThread@CSession@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x14002B1E0 (__security_check_cookie.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     _TlgKeywordOn @ 0x14003C2F0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14003C314 (_TlgWrite.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x1400642E4 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

__int64 __fastcall WLGeneric_NotifyTerminateSession_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rbx
  __int64 v3; // rdi
  int v4; // r14d
  unsigned int v5; // r12d
  int v6; // esi
  __int64 v7; // rdi
  void *v8; // rdx
  unsigned int v9; // r8d
  unsigned __int8 v10; // r9
  CSession *v11; // rcx
  CSession *v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdi
  unsigned int v15; // eax
  DWORD LastError; // eax
  int v17; // esi
  int v18; // edi
  __int64 result; // rax
  __int64 OutputBufferLength; // [rsp+30h] [rbp-138h]
  int v21; // [rsp+40h] [rbp-128h] BYREF
  int v22; // [rsp+48h] [rbp-120h] BYREF
  int v23; // [rsp+4Ch] [rbp-11Ch] BYREF
  unsigned int v24; // [rsp+50h] [rbp-118h] BYREF
  int v25; // [rsp+54h] [rbp-114h]
  int v26; // [rsp+58h] [rbp-110h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v27; // [rsp+60h] [rbp-108h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-100h] BYREF
  PVOID UserData; // [rsp+80h] [rbp-E8h] BYREF
  int v30; // [rsp+88h] [rbp-E0h]
  int v31; // [rsp+8Ch] [rbp-DCh]
  void *v32; // [rsp+90h] [rbp-D8h]
  int v33; // [rsp+98h] [rbp-D0h]
  int v34; // [rsp+9Ch] [rbp-CCh]
  int *v35; // [rsp+A0h] [rbp-C8h]
  __int64 v36; // [rsp+A8h] [rbp-C0h]
  int *v37; // [rsp+B0h] [rbp-B8h]
  __int64 v38; // [rsp+B8h] [rbp-B0h]
  int *v39; // [rsp+C0h] [rbp-A8h]
  __int64 v40; // [rsp+C8h] [rbp-A0h]
  unsigned int *v41; // [rsp+D0h] [rbp-98h]
  __int64 v42; // [rsp+D8h] [rbp-90h]
  _QWORD v43[3]; // [rsp+F0h] [rbp-78h] BYREF
  _QWORD v44[5]; // [rsp+108h] [rbp-60h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v27 = v2;
  v3 = *(_QWORD *)v2;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
  v4 = *(_DWORD *)(v3 + 96);
  v21 = v4;
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v3 + 16));
  v5 = 0;
  v25 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v6 = CallCheckForHiberbootRpc(0);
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
  v7 = *((_QWORD *)v2 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v7 + 88) )
    goto LABEL_36;
  v11 = (CSession *)*((_QWORD *)v2 + 2);
  if ( !*((_DWORD *)v11 + 52) )
    CSession::WaitForAsyncSwitchDesktop(v11);
  v12 = (CSession *)*((_QWORD *)v2 + 2);
  if ( *((_DWORD *)v12 + 52) )
  {
    CSession::WaitForMonitorOffThread(v12);
  }
  else if ( v6 )
  {
    NtPowerInformation(SystemMonitorHiberBootPowerOff, 0LL, 0, 0LL, 0);
  }
  if ( !WinStationDisconnectWrapper(v2, v8, v9, v10) )
  {
    v5 = 24;
    v25 = 24;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, LastError);
    }
  }
  else
  {
LABEL_36:
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
    v13 = *(_QWORD *)v2;
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(*(_QWORD *)v2 + 16LL));
    RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 16));
    if ( !*(_QWORD *)(v13 + 128) )
      SetLastError(0);
    v14 = *(_QWORD *)(v13 + 128);
    if ( v14 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
      }
      v15 = InternalNotifyExecute(v14, 1u, 0LL, 0LL, OutputBufferLength, 0LL);
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v15);
      }
    }
    else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
    }
  }
  if ( g_fSessionEndEventRequired )
  {
    v21 = v4;
    if ( g_TraceRegHandle )
    {
      if ( EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop) )
      {
        v43[0] = &v21;
        v43[1] = 4LL;
        EtwEventWrite(
          g_TraceRegHandle,
          &WLDiagEvt_LogoffAppsTerminationToSessionEnd_Stop,
          1u,
          (PEVENT_DATA_DESCRIPTOR)v43);
      }
    }
  }
  if ( g_ulLogoffStartTick && g_fLogoffTimingDataRelevant )
  {
    v17 = 0;
    g_ulLogoffEndTick = GetTickCount64();
    v18 = g_ulLogoffEndTick - g_ulLogoffStartTick;
    if ( g_fResolverShown )
    {
      v17 = 1;
      if ( g_fResolverForceClicked )
      {
        v17 = 3;
        v18 -= g_dwResolverWaitTime;
      }
    }
    LODWORD(v27) = v17;
    v26 = v18;
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger) )
    {
      v44[0] = &v26;
      v44[1] = 4LL;
      v44[2] = &v27;
      v44[3] = 4LL;
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logoff_Trigger, 2u, (PEVENT_DATA_DESCRIPTOR)v44);
    }
    if ( hProvider > 5u
      && (qword_1400921D0 & 0x400000000000LL) != 0
      && (qword_1400921D8 & 0x400000000000LL) == qword_1400921D8 )
    {
      v22 = v4;
      v35 = &v22;
      v36 = 4LL;
      v23 = v18;
      v37 = &v23;
      v38 = 4LL;
      v39 = &g_fResolverShown;
      v40 = 4LL;
      v24 = g_dwResolverWaitTime;
      v41 = &v24;
      v42 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_14007F704 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x400000000000LL;
      UserData = EventInformation;
      v30 = *(unsigned __int16 *)EventInformation;
      v31 = 2;
      v32 = &unk_14007F70F;
      v33 = 71;
      v34 = 1;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v5 = v25;
    }
  }
  if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 260LL) && (unsigned __int8)IsWinLogonExtPresent() )
    EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)v2 + 2) + 88LL), 1LL);
  result = 13LL;
  if ( qword_140097430 )
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_140097430,
             v5,
             *(_QWORD *)(*(_QWORD *)(qword_140097430 + 32) + 8LL * v5),
             0LL);
  return result;
}
