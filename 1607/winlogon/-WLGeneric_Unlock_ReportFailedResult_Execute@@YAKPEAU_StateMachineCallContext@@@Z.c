/*
 * XREFs of ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041B40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@XZ @ 0x1400017D8 (-GetWinLogonActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_hMyWinLogonTraceLoggingPr.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002D70 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400058D8 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     _TlgKeywordOn @ 0x140005B10 (_TlgKeywordOn.c)
 *     ?ToSetTimeout@@YAKK@Z @ 0x1400060C0 (-ToSetTimeout@@YAKK@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140006298 (-ToResetTimeout@@YAKXZ.c)
 *     WluiReportResult @ 0x14000C414 (WluiReportResult.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14000E530 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14001CCDC (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x1400289C8 (UHHeapFree.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z @ 0x140029340 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x14003BC0C (_TlgWrite.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x1400422EC (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14006000C (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x140060264 (-ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z.c)
 *     WluiDisplayRequestCredentialsError @ 0x14006C38C (WluiDisplayRequestCredentialsError.c)
 */

__int64 __fastcall WLGeneric_Unlock_ReportFailedResult_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  unsigned __int16 *v3; // r15
  CMachine *v4; // rcx
  BOOL IsBoundToConsole; // eax
  BOOL v6; // r12d
  int v7; // ecx
  unsigned __int16 *String; // rax
  BOOL v9; // r14d
  unsigned __int16 *v10; // rsi
  __int64 v11; // r9
  const WCHAR *v12; // rdx
  const WCHAR *v13; // r8
  __int64 v14; // rax
  HLOCAL hMem; // [rsp+40h] [rbp-D8h] BYREF
  int v17; // [rsp+48h] [rbp-D0h] BYREF
  int v18; // [rsp+4Ch] [rbp-CCh] BYREF
  int v19; // [rsp+50h] [rbp-C8h] BYREF
  int v20; // [rsp+54h] [rbp-C4h] BYREF
  unsigned __int16 *v21; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-B8h]
  __int64 v23; // [rsp+68h] [rbp-B0h]
  unsigned __int16 *v24; // [rsp+70h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-98h] BYREF
  int *v26; // [rsp+A0h] [rbp-78h]
  __int64 v27; // [rsp+A8h] [rbp-70h]
  int *v28; // [rsp+B0h] [rbp-68h]
  __int64 v29; // [rsp+B8h] [rbp-60h]
  const WCHAR *v30; // [rsp+C0h] [rbp-58h]
  int v31; // [rsp+C8h] [rbp-50h]
  int v32; // [rsp+CCh] [rbp-4Ch]
  const WCHAR *v33; // [rsp+D0h] [rbp-48h]
  int v34; // [rsp+D8h] [rbp-40h]
  int v35; // [rsp+DCh] [rbp-3Ch]

  v1 = *((_QWORD *)a1 + 1);
  v2 = 0;
  hMem = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v18 = 0;
  v17 = 0;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  WLEventWrite(&WLDiagEvt_UnlockFailure_Stop, *(_DWORD *)(v1 + 40));
  ToSetTimeout(0x1D4C0u);
  WluiReportResult(1, *(_DWORD *)(v1 + 44), *(_DWORD *)(v1 + 48), 0LL, 0LL, 0LL, &hMem, &v17);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Au, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
  }
  ToResetTimeout();
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_2bc74a4629723d9770b6497b7aad32c1_Traceguids);
    }
    v2 = 1;
  }
  ProcessWluiResponse(v4, *(unsigned int *)(v1 + 44), *(unsigned int *)(v1 + 48), &v17);
  IsBoundToConsole = CSession::IsBoundToConsole(*(CSession **)(v1 + 16));
  v6 = LockoutHandleFailedLogon((PLARGE_INTEGER)(v1 + 56), IsBoundToConsole, 0) != 0;
  if ( *(int *)(v1 + 44) >= 0 )
  {
    if ( hMem )
      MemoryFree(hMem);
    v7 = *(_DWORD *)(v1 + 52);
    if ( v7 )
    {
      String = AllocAndLoadString(v7, 0LL);
      v3 = String;
      v21 = String;
    }
    else
    {
      String = MyFormatMessage(*(_DWORD *)(v1 + 40));
    }
    hMem = String;
  }
  v9 = *(_DWORD *)(v1 + 44) == -1073741276 || *(_DWORD *)(v1 + 44) == -1073741714 && *(_DWORD *)(v1 + 48) == -1073741711;
  if ( hMem )
  {
    v10 = AllocAndLoadString(0x3E8u, 0LL);
    v24 = v10;
    ToSetTimeout(0x1D4C0u);
    WluiDisplayRequestCredentialsError(
      *(_DWORD *)(v1 + 44),
      *(_DWORD *)(v1 + 48),
      (_DWORD)v10,
      (_DWORD)hMem,
      v9 | 0x10,
      (__int64)&v18);
    if ( CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1) )
    {
      CGlobalStore::GetWinLogonActivity(*(_QWORD *)v1);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
        {
          v19 = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
          v26 = &v19;
          v27 = 4LL;
          v20 = *(_DWORD *)(*(_QWORD *)v1 + 272LL);
          v28 = &v20;
          v29 = 4LL;
          v12 = &pPassword;
          v13 = &pPassword;
          LODWORD(v14) = 0;
          v22 = 0LL;
          if ( hMem )
          {
            v13 = (const WCHAR *)hMem;
            v14 = -1LL;
            do
              ++v14;
            while ( *((_WORD *)hMem + v14) );
            v22 = v14;
          }
          v30 = v13;
          v31 = 2 * v14 + 2;
          v32 = 0;
          LODWORD(v14) = 0;
          v23 = 0LL;
          if ( v10 )
          {
            v12 = (const WCHAR *)v10;
            v14 = -1LL;
            do
              ++v14;
            while ( v10[v14] );
            v23 = v14;
          }
          v33 = v12;
          v34 = 2 * v14 + 2;
          v35 = 0;
          TlgWrite(
            (TraceLoggingHProvider)&hProvider,
            &unk_140078D6F,
            (LPCGUID)(v11 + 8),
            0LL,
            6u,
            (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    ToResetTimeout();
    if ( v10 )
      UHHeapFree((LPVOID *)&v24);
    if ( *(int *)(v1 + 44) < 0 )
    {
      MemoryFree(hMem);
    }
    else if ( v3 )
    {
      UHHeapFree((LPVOID *)&v21);
    }
    else
    {
      LocalFree(hMem);
    }
    hMem = 0LL;
  }
  if ( !v6 || v17 != 1 )
    v2 = 1;
  if ( v9 )
  {
    v2 = 1;
    if ( v18 == 1 )
      v2 = 39;
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
