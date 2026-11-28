/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013A00
 * Callers:
 *     <none>
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140003180 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140004C60 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000B910 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400100C0 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013EB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     SignalManagerSetSignal @ 0x140026360 (SignalManagerSetSignal.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400274E0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAI@Z @ 0x140028500 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     WluiGetLockScreenIdleTimeout @ 0x1400285CC (WluiGetLockScreenIdleTimeout.c)
 *     UHHeapFree @ 0x140028B38 (UHHeapFree.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x14002AB78 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     IsWinLogonExtPresent @ 0x14002C154 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x14003C1A4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14003C1C4 (WPP_SF_D.c)
 *     WPP_SF_DD @ 0x140044278 (WPP_SF_DD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z @ 0x140065994 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IPEAH@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400668AC (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  BOOL v3; // r15d
  __int64 v4; // rdi
  unsigned int LockScreenIdleTimeout; // ebx
  __int64 v6; // rdi
  CMachine *v7; // rcx
  unsigned int v8; // ebx
  void *v9; // rdi
  HANDLE ProcessHeap; // rax
  const void *v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+48h] [rbp-90h]
  LPVOID lpMem; // [rsp+50h] [rbp-88h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v16; // [rsp+58h] [rbp-80h]
  __int128 v17; // [rsp+60h] [rbp-78h]
  __int64 v18; // [rsp+70h] [rbp-68h]
  __int128 v19; // [rsp+80h] [rbp-58h] BYREF
  __int64 v20; // [rsp+90h] [rbp-48h]
  unsigned int v21; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+20h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids);
  }
  v16 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = v16;
  v13 = 0LL;
  v14 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = IsSASRequired(v2) != 0;
  v17 = 0uLL;
  v18 = 0LL;
  v19 = 0uLL;
  v20 = 0LL;
  v4 = *((_QWORD *)v2 + 2);
  LockScreenIdleTimeout = 30000;
  v22 = 0LL;
  if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88) )
  {
    if ( !(unsigned int)IsSASRequired(v2) )
    {
      v21 = 0;
      v6 = *((_QWORD *)v2 + 2);
      if ( RtlGetActiveConsoleId() == *(_DWORD *)(v6 + 88) )
      {
        if ( !GetSystemMetrics(67) )
        {
          CMachine::RegQueryDWORD(
            v7,
            (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\Personalization",
            (const WCHAR *)L"NoLockScreen",
            v21,
            (BYTE *)&v21);
          if ( !v21 )
          {
            LockScreenIdleTimeout = WluiGetLockScreenIdleTimeout();
            goto LABEL_21;
          }
        }
      }
      else
      {
        ShouldAllowLockScreenOverRemoteSessionForCurrentUser(v2);
      }
      LockScreenIdleTimeout = -1;
      goto LABEL_21;
    }
    LockScreenIdleTimeout = 120000;
  }
  else if ( (unsigned __int8)WinStationGetConnectionProperty(
                               0xFFFFFFFFLL,
                               &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                               &v22) )
  {
    if ( *(_WORD *)v22 == 1 )
      LockScreenIdleTimeout = *(_DWORD *)(v22 + 8);
    WinStationFreePropertyValue();
  }
LABEL_21:
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52LL,
      &WPP_fa46cb3625783173e6f873c54bbfd64a_Traceguids,
      LockScreenIdleTimeout);
  }
  ToSetTimeout(LockScreenIdleTimeout, &v19);
  v8 = RequestCredentials(v2, *(_DWORD *)(*((_QWORD *)v2 + 2) + 212LL) != 0 ? 3 : 0, v3);
  ToResetTimeout();
  if ( !v8 )
  {
    v8 = CGlobalStore::SetCredentials(*(HANDLE **)v2, &v13);
    memset(lpMem, 0, (unsigned int)v14);
    if ( *(_DWORD *)(*((_QWORD *)v2 + 2) + 148LL) == 1 || !(unsigned __int8)IsWinLogonExtPresent() )
    {
      UHHeapFree(&lpMem);
    }
    else
    {
      v9 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
      lpMem = 0LL;
    }
  }
  *(_DWORD *)(*((_QWORD *)v2 + 2) + 228LL) = 0;
  if ( v8 )
  {
    if ( v8 != 995 )
    {
      if ( v8 != 1223
        && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 40LL, &WPP_6d923b4d2cda3144db77f3c4a6a20bb7_Traceguids, v8);
      }
      return (unsigned int)WlStateMachineSetSignal(34LL, 0LL);
    }
  }
  else
  {
    if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
      EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
    CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 0LL);
    v8 = 13;
    if ( qword_140097430 )
      return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_140097430);
  }
  return v8;
}
