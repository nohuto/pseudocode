/*
 * XREFs of ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140045300
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsRemoteLuidLogon@CSession@@QEAAHXZ @ 0x1400038B4 (-IsRemoteLuidLogon@CSession@@QEAAHXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x1400266E8 (-WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140029340 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x1400422EC (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140060264 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400602E0 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006C38C (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  CSession *v3; // rcx
  int v4; // r15d
  BOOL IsBoundToConsole; // eax
  CMachine *v6; // rcx
  BOOL v7; // eax
  void *v8; // rdx
  __int64 v9; // r8
  char v10; // r9
  int v11; // ecx
  unsigned __int16 *String; // rax
  BOOL v13; // r14d
  unsigned __int16 *v14; // rsi
  BOOL v15; // eax
  __int64 v16; // r9
  const WCHAR *v17; // rdx
  const WCHAR *v18; // r8
  __int64 v19; // rax
  HLOCAL hMem; // [rsp+30h] [rbp-C8h] BYREF
  int v22; // [rsp+38h] [rbp-C0h] BYREF
  int v23; // [rsp+3Ch] [rbp-BCh] BYREF
  int v24; // [rsp+40h] [rbp-B8h] BYREF
  int v25; // [rsp+44h] [rbp-B4h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B0h]
  __int64 v27; // [rsp+50h] [rbp-A8h]
  unsigned __int16 *v28; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-98h] BYREF
  int *v30; // [rsp+80h] [rbp-78h]
  __int64 v31; // [rsp+88h] [rbp-70h]
  int *v32; // [rsp+90h] [rbp-68h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  const WCHAR *v34; // [rsp+A0h] [rbp-58h]
  int v35; // [rsp+A8h] [rbp-50h]
  int v36; // [rsp+ACh] [rbp-4Ch]
  const WCHAR *v37; // [rsp+B0h] [rbp-48h]
  int v38; // [rsp+B8h] [rbp-40h]
  int v39; // [rsp+BCh] [rbp-3Ch]

  v1 = *((_QWORD *)a1 + 1);
  hMem = 0LL;
  v2 = 0;
  v3 = *(CSession **)(v1 + 16);
  if ( *((_DWORD *)v3 + 37) == 1 || (v4 = 0, (unsigned int)CSession::IsRemoteLuidLogon(v3)) )
    v4 = 1;
  v23 = 0;
  v22 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_LogonFailure_Stop, *(_DWORD *)(v1 + 40));
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  ToSetTimeout(IsBoundToConsole ? 120000 : 30000);
  ReportResult(v1, 0LL, 0LL, &hMem, &v22);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_173082a1214232439ef32184bbe2f599_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v6, *(unsigned int *)(v1 + 44), *(unsigned int *)(v1 + 48), &v22);
  v7 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  if ( !(unsigned int)LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 56), v7, 1) )
    v4 = 1;
  if ( *(int *)(v1 + 44) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v11 = *(_DWORD *)(v1 + 52);
    if ( v11 )
      String = AllocAndLoadString(v11, 0LL);
    else
      String = MyFormatMessage(*(_DWORD *)(v1 + 40));
    hMem = String;
  }
  v13 = *(_DWORD *)(v1 + 44) == -1073741276
     || *(_DWORD *)(v1 + 44) == -1073741714 && *(_DWORD *)(v1 + 48) == -1073741711;
  if ( hMem )
  {
    v14 = AllocAndLoadString(0x3E8u, 0LL);
    v28 = v14;
    v15 = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
    ToSetTimeout(v15 ? 120000 : 30000);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v14,
      (_DWORD)hMem,
      v13 | 0x10,
      (__int64)&v23);
    if ( CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v24 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
      v30 = &v24;
      v31 = 4LL;
      v25 = *(_DWORD *)(*(_QWORD *)v1 + 272LL);
      v32 = &v25;
      v33 = 4LL;
      v17 = &pPassword;
      v18 = &pPassword;
      LODWORD(v19) = 0;
      v26 = 0LL;
      if ( hMem )
      {
        v18 = (const WCHAR *)hMem;
        v19 = -1LL;
        do
          ++v19;
        while ( *((_WORD *)hMem + v19) );
        v26 = v19;
      }
      v34 = v18;
      v35 = 2 * v19 + 2;
      v36 = 0;
      LODWORD(v19) = 0;
      v27 = 0LL;
      if ( v14 )
      {
        v17 = (const WCHAR *)v14;
        v19 = -1LL;
        do
          ++v19;
        while ( v14[v19] );
        v27 = v19;
      }
      v37 = v17;
      v38 = 2 * v19 + 2;
      v39 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_140078D6F,
        (LPCGUID)(v16 + 8),
        0LL,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    ToResetTimeout();
    if ( v14 )
      UHHeapFree((LPVOID *)&v28);
  }
  if ( *(int *)(v1 + 44) >= 0 && hMem )
  {
    if ( *(_DWORD *)(v1 + 52) )
      UHHeapFree(&hMem);
    else
      LocalFree(hMem);
    hMem = 0LL;
  }
  if ( v4 )
  {
    v2 = WinStationDisconnectWrapper((CGlobalStore **)v1, v8, v9, v10) != 0 ? 37 : 1;
  }
  else
  {
    if ( v22 != 1 )
      v2 = 1;
    if ( v13 )
    {
      v2 = 1;
      if ( v23 == 1 )
        v2 = 39;
    }
  }
  if ( hMem )
    MemoryFree(hMem);
  return WlStateMachineSetSignal(v2, 0LL);
}
