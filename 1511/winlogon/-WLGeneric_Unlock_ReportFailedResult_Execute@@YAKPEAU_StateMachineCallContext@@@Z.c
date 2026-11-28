/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003E0A0
 * Callers:
 *     <none>
 * Callees:
 *     WMsg_midl_user_free @ 0x140002240 (WMsg_midl_user_free.c)
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x140002D4C (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$E-g_hMyWinLogonTraceLoggingPr.c)
 *     _TlgKeywordOn @ 0x140004054 (_TlgKeywordOn.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008FB8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001A790 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WluiReportResult @ 0x14001DAC4 (WluiReportResult.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14001F630 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x14001F740 (-ToSetTimeout@@YAKK@Z.c)
 *     UHHeapFree @ 0x1400273B0 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140027B14 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14003E900 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14004DE00 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004E058 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x14005A3C8 (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  LARGE_INTEGER *v1; // rdi
  unsigned int v2; // ebx
  CMachine *v3; // rcx
  int v4; // eax
  int v5; // r15d
  LONG HighPart; // ecx
  unsigned __int16 *String; // rax
  BOOL v8; // r14d
  unsigned __int16 *v9; // rsi
  __int64 v10; // r9
  const WCHAR *v11; // rdx
  const WCHAR *v12; // r8
  __int64 v13; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-C0h]
  int v17; // [rsp+4Ch] [rbp-BCh] BYREF
  int v18; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+54h] [rbp-B4h] BYREF
  unsigned __int16 *v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  __int64 v23; // [rsp+70h] [rbp-98h]
  unsigned __int16 *v24; // [rsp+78h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-88h] BYREF
  int *v26; // [rsp+A0h] [rbp-68h]
  __int64 v27; // [rsp+A8h] [rbp-60h]
  int *v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+B8h] [rbp-50h]
  const WCHAR *v30; // [rsp+C0h] [rbp-48h]
  int v31; // [rsp+C8h] [rbp-40h]
  int v32; // [rsp+CCh] [rbp-3Ch]
  const WCHAR *v33; // [rsp+D0h] [rbp-38h]
  int v34; // [rsp+D8h] [rbp-30h]
  int v35; // [rsp+DCh] [rbp-2Ch]

  v1 = (LARGE_INTEGER *)*((_QWORD *)a1 + 1);
  v16 = 0;
  v2 = 1;
  LODWORD(v22) = 1;
  hMem = 0LL;
  v20 = 0LL;
  v18 = 0;
  v17 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, v1[5].LowPart);
  ToSetTimeout(0x1D4C0u);
  WluiReportResult(1, v1[5].HighPart, v1[6].LowPart, 0LL, 0LL, 0LL, &hMem, (__int64)&v17);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(v1[2].QuadPart + 264) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_3e092ff30cd001b0c7b9d983f5d5913c_Traceguids);
    }
    v16 = 1;
  }
  ProcessWluiResponse(v3, (unsigned int)v1[5].HighPart, v1[6].LowPart, &v17);
  v4 = LockoutHandleFailedLogon(v1 + 7, MEMORY[0x7FFE02D8] == *(_DWORD *)(v1[2].QuadPart + 88), 0);
  v5 = v22;
  if ( !v4 )
    v5 = 0;
  if ( v1[5].HighPart >= 0 )
  {
    if ( hMem )
      WMsg_midl_user_free(hMem);
    HighPart = v1[6].HighPart;
    if ( HighPart )
    {
      String = AllocAndLoadString(HighPart, 0LL);
      v20 = String;
    }
    else
    {
      String = MyFormatMessage(v1[5].LowPart);
    }
    hMem = String;
  }
  v8 = v1[5].HighPart == -1073741276 || v1[5].HighPart == -1073741714 && v1[6].LowPart == -1073741711;
  if ( hMem )
  {
    v9 = AllocAndLoadString(0x3E8u, 0LL);
    v24 = v9;
    ToSetTimeout(0x1D4C0u);
    WluiDisplayRequestCredentialsError(
      v1[5].HighPart,
      v1[6].LowPart,
      (_DWORD)v9,
      (_DWORD)hMem,
      v8 | 0x10,
      (__int64)&v18);
    if ( CGlobalStore::GetWinLogonActivity(v1->QuadPart) )
    {
      CGlobalStore::GetWinLogonActivity(v1->QuadPart);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
        {
          v21 = *(_DWORD *)(v1[2].QuadPart + 88);
          v26 = &v21;
          v27 = 4LL;
          v19 = *(_DWORD *)(v1->QuadPart + 272);
          v28 = &v19;
          v29 = 4LL;
          v11 = &pPassword;
          v12 = &pPassword;
          LODWORD(v13) = 0;
          v22 = 0LL;
          if ( hMem )
          {
            v12 = (const WCHAR *)hMem;
            v13 = -1LL;
            do
              ++v13;
            while ( *((_WORD *)hMem + v13) );
            v22 = v13;
          }
          v30 = v12;
          v31 = 2 * v13 + 2;
          v32 = 0;
          LODWORD(v13) = 0;
          v23 = 0LL;
          if ( v9 )
          {
            v11 = (const WCHAR *)v9;
            v13 = -1LL;
            do
              ++v13;
            while ( v9[v13] );
            v23 = v13;
          }
          v33 = v11;
          v34 = 2 * v13 + 2;
          v35 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_14006589A,
            (LPCGUID)(v10 + 8),
            0LL,
            6u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    ToResetTimeout();
    if ( v9 )
      UHHeapFree((LPVOID *)&v24);
    if ( v1[5].HighPart < 0 )
    {
      WMsg_midl_user_free(hMem);
    }
    else if ( v20 )
    {
      UHHeapFree((LPVOID *)&v20);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  if ( !v5 || v17 != 1 )
    v16 = 1;
  if ( v8 )
  {
    if ( v18 == 1 )
      v2 = 39;
    v16 = v2;
  }
  return WlStateMachineSetSignal(v16, 0LL);
}
