/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x1800F7374
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18003C790 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18003C740 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x18007FFF0 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x18008FAC0 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     _lambda_9cda9345a38141b229211697890f418f_::_lambda_invoker_cdecl_ @ 0x1800F6D30 (_lambda_9cda9345a38141b229211697890f418f_--_lambda_invoker_cdecl_.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x1800F75A0 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x1800F7740 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x1801B221C (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x1801B2240 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1801B2278 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180262BC8 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        _WORD *a9,
        char a10,
        wil *lpOutputString,
        __int64 a12,
        struct wil::FailureInfo *a13,
        __int64 a14,
        wil::details *a15)
{
  unsigned int v17; // edi
  int v18; // esi
  int v19; // eax
  char v20; // di
  _WORD *v21; // rax
  DWORD CurrentThreadId; // eax
  wil::details::in1diag3 *v23; // rcx
  const struct wil::FailureInfo *v24; // r9
  const char *CurrentModuleName; // rax
  ULONG (__fastcall *v26)(__int64); // rax
  int v28; // [rsp+88h] [rbp+10h]

  v28 = a2;
  v17 = a8;
  v18 = 0;
  *(_WORD *)lpOutputString = 0;
  *(_BYTE *)a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v19 = wil::details::RecordReturn((wil::details *)a8);
        break;
      case 2:
        if ( (a8 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6);
        }
        v19 = wil::details::RecordLog((wil::details *)v17);
        break;
      case 3:
        v19 = wil::details::RecordFailFast((wil::details *)a8, a2);
        break;
      default:
        goto LABEL_5;
    }
  }
  else
  {
    v19 = wil::details::RecordException((wil::details *)a8, a2);
  }
  v18 = v19;
LABEL_5:
  *((_DWORD *)a15 + 1) = v17;
  v20 = 1;
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = a9;
  if ( !a9 || !*a9 )
    v21 = 0LL;
  *((_QWORD *)a15 + 2) = v21;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)a15 + 15) = v18;
  *((_DWORD *)a15 + 6) = CurrentThreadId;
  *((_DWORD *)a15 + 14) = v28;
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 6) = a3;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  memset_0((char *)a15 + 72, 0, 0x30uLL);
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    else
      CurrentModuleName = wil::details::g_pfnGetModuleName();
  }
  else
  {
    CurrentModuleName = 0LL;
  }
  *((_QWORD *)a15 + 15) = CurrentModuleName;
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnGetContextAndNotifyFailure == (char *)wil::details::GetContextAndNotifyFailure )
      wil::details::GetContextAndNotifyFailure(a15, a13, (char *)0x400, (unsigned __int64)v24);
    else
      wil::details::g_pfnGetContextAndNotifyFailure(a15, (char *)a13, 0x400uLL);
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v23);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( wil::g_fResultOutputDebugString )
    goto LABEL_47;
  v26 = (ULONG (__fastcall *)(__int64))g_pfnResultLoggingCallback;
  if ( wil::details::g_pfnTelemetryCallback || g_pfnResultLoggingCallback )
  {
    if ( !wil::g_pfnShouldOutputDebugString )
    {
LABEL_19:
      v20 = 0;
      goto LABEL_20;
    }
    if ( !wil::g_pfnShouldOutputDebugString() )
    {
      v26 = (ULONG (__fastcall *)(__int64))g_pfnResultLoggingCallback;
      goto LABEL_19;
    }
LABEL_47:
    v26 = (ULONG (__fastcall *)(__int64))g_pfnResultLoggingCallback;
  }
LABEL_20:
  if ( a10 || v20 )
  {
    if ( v26 && !wil::details::g_resultMessageCallbackSet )
      ((void (__fastcall *)(wil::details *, wil *, __int64))v26)(a15, lpOutputString, 2048LL);
    if ( !*(_WORD *)lpOutputString )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (unsigned __int64)a15, v24);
    if ( v20 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( v26 && !wil::details::g_resultMessageCallbackSet )
  {
    if ( v26 == lambda_9cda9345a38141b229211697890f418f_::_lambda_invoker_cdecl_ )
      lambda_9cda9345a38141b229211697890f418f_::_lambda_invoker_cdecl_((__int64)a15);
    else
      ((void (__fastcall *)(wil::details *, _QWORD, _QWORD))v26)(a15, 0LL, 0LL);
  }
}
