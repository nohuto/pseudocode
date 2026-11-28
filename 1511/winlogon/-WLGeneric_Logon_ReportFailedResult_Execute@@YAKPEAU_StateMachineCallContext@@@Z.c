/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400418C0
 * Callers:
 *     <none>
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400202F8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14003E900 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004E058 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004E0D4 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     WluiDisplayRequestCredentialsError @ 0x14005A3C8 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  LARGE_INTEGER *v1; // rbx
  _DWORD *QuadPart; // rcx
  unsigned int v3; // esi
  unsigned int v4; // ecx
  CMachine *v5; // rcx
  int v6; // eax
  void *v7; // rdx
  __int64 v8; // r8
  char v9; // r9
  int v10; // ecx
  LONG HighPart; // ecx
  unsigned __int16 *String; // rax
  int v13; // edi
  unsigned __int16 *v14; // rsi
  __int64 v15; // r9
  const WCHAR *v16; // rdx
  const WCHAR *v17; // r8
  __int64 v18; // rax
  unsigned int v19; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-C8h] BYREF
  BOOL v22; // [rsp+38h] [rbp-C0h]
  int v23; // [rsp+3Ch] [rbp-BCh] BYREF
  int v24; // [rsp+40h] [rbp-B8h]
  int v25; // [rsp+44h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B0h]
  int v27; // [rsp+50h] [rbp-A8h] BYREF
  int v28; // [rsp+54h] [rbp-A4h] BYREF
  unsigned __int16 *v29; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-98h]
  _BYTE pData[32]; // [rsp+70h] [rbp-88h] BYREF
  int *v32; // [rsp+90h] [rbp-68h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  int *v34; // [rsp+A0h] [rbp-58h]
  __int64 v35; // [rsp+A8h] [rbp-50h]
  const WCHAR *v36; // [rsp+B0h] [rbp-48h]
  int v37; // [rsp+B8h] [rbp-40h]
  int v38; // [rsp+BCh] [rbp-3Ch]
  const WCHAR *v39; // [rsp+C0h] [rbp-38h]
  int v40; // [rsp+C8h] [rbp-30h]
  int v41; // [rsp+CCh] [rbp-2Ch]

  v1 = (LARGE_INTEGER *)*((_QWORD *)a1 + 1);
  hMem = 0LL;
  v24 = 0;
  QuadPart = (_DWORD *)v1[2].QuadPart;
  v22 = QuadPart[37] == 1 || MEMORY[0x7FFE02D8] != QuadPart[22] && QuadPart[73];
  v25 = 0;
  v23 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, v1[5].LowPart);
  v3 = 30000;
  v4 = 30000;
  if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v1[2].QuadPart + 88) )
    v4 = 120000;
  ToSetTimeout(v4);
  ReportResult(v1, 0LL, 0LL, &hMem, &v23);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(v1[2].QuadPart + 264) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_aef376dd3a5e2c3e94a699f9dfa795d7_Traceguids);
    }
    v24 = 1;
  }
  ProcessWluiResponse(v5, (unsigned int)v1[5].HighPart, v1[6].LowPart, &v23);
  v6 = LockoutHandleFailedLogon(v1 + 7, MEMORY[0x7FFE02D8] == *(_DWORD *)(v1[2].QuadPart + 88), 1);
  v10 = v22;
  if ( !v6 )
    v10 = 1;
  v22 = v10;
  if ( v1[5].HighPart >= 0 )
  {
    if ( hMem )
      WMsg_midl_user_free(hMem);
    HighPart = v1[6].HighPart;
    if ( HighPart )
      String = AllocAndLoadString(HighPart, 0LL);
    else
      String = MyFormatMessage(v1[5].LowPart);
    hMem = String;
  }
  if ( v1[5].HighPart == -1073741276 || v1[5].HighPart == -1073741714 && v1[6].LowPart == -1073741711 )
  {
    v13 = 1;
    LODWORD(v26) = 1;
  }
  else
  {
    v13 = 0;
    LODWORD(v26) = 0;
  }
  if ( hMem )
  {
    v29 = AllocAndLoadString(0x3E8u, 0LL);
    if ( MEMORY[0x7FFE02D8] == *(_DWORD *)(v1[2].QuadPart + 88) )
      v3 = 120000;
    ToSetTimeout(v3);
    v13 = v26;
    v14 = v29;
    WluiDisplayRequestCredentialsError(
      v1[5].HighPart,
      v1[6].LowPart,
      (_DWORD)v29,
      (_DWORD)hMem,
      ((_DWORD)v26 != 0) | 0x10,
      (__int64)&v25);
    if ( CGlobalStore::GetWinLogonActivity(v1->QuadPart)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v27 = *(_DWORD *)(v1[2].QuadPart + 88);
      v32 = &v27;
      v33 = 4LL;
      v28 = *(_DWORD *)(v1->QuadPart + 272);
      v34 = &v28;
      v35 = 4LL;
      v16 = &pPassword;
      v17 = &pPassword;
      LODWORD(v18) = 0;
      v26 = 0LL;
      if ( hMem )
      {
        v17 = (const WCHAR *)hMem;
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)hMem + v18) );
        v26 = v18;
      }
      v36 = v17;
      v37 = 2 * v18 + 2;
      v38 = 0;
      LODWORD(v18) = 0;
      v30 = 0LL;
      if ( v14 )
      {
        v16 = (const WCHAR *)v14;
        v18 = -1LL;
        do
          ++v18;
        while ( v14[v18] );
        v30 = v18;
      }
      v39 = v16;
      v40 = 2 * v18 + 2;
      v41 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_14006589A,
        (LPCGUID)(v15 + 8),
        0LL,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ToResetTimeout();
    if ( v14 )
      UHHeapFree((LPVOID *)&v29);
  }
  if ( v1[5].HighPart >= 0 && hMem )
  {
    if ( v1[6].HighPart )
      UHHeapFree(&hMem);
    else
      LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v22 )
  {
    v19 = WinStationDisconnectWrapper((CGlobalStore **)v1, v7, v8, v9) != 0 ? 37 : 1;
  }
  else
  {
    v19 = v24;
    if ( v23 != 1 )
      v19 = 1;
    if ( v13 )
    {
      v19 = 1;
      if ( v25 == 1 )
        v19 = 39;
    }
  }
  if ( hMem )
    WMsg_midl_user_free(hMem);
  return WlStateMachineSetSignal(v19, 0LL);
}
