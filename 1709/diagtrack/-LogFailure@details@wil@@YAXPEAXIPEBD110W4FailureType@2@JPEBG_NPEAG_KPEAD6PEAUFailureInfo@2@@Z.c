/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180004470
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x1800043A0 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180004354 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180004660 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x180004720 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x180004838 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180005830 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18002BCF0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18002CDC4 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x18002D210 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18002F000 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

void __fastcall wil::details::LogFailure(
        __int64 a1,
        unsigned int a2,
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
  int v19; // esi
  int v20; // eax
  _WORD *v21; // rdx
  BOOL IsDebuggerPresent; // edi
  _WORD *v23; // rax
  wil::details::in1diag3 *v24; // rcx
  const struct wil::FailureInfo *v25; // r9
  const char *CurrentModuleName; // rax
  int v27; // edx
  const WCHAR *v28; // rax

  v17 = a8;
  *(_WORD *)lpOutputString = 0;
  v19 = 0;
  *(_BYTE *)a13 = 0;
  if ( a7 == 1 )
  {
    v20 = wil::details::RecordReturn((wil::details *)a8, 0);
  }
  else if ( a7 )
  {
    v27 = a7 - 2;
    if ( a7 == 2 )
    {
      if ( (a8 & 0x80000000) == 0 )
      {
        v17 = -2147024228;
        wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 2, -2147024228);
      }
      v20 = wil::details::RecordLog((wil::details *)v17, v27);
      v21 = 0LL;
    }
    else
    {
      if ( a7 != 3 )
      {
        v21 = 0LL;
        goto LABEL_4;
      }
      v20 = wil::details::RecordFailFast((wil::details *)a8, 1);
      v21 = 0LL;
    }
  }
  else
  {
    v20 = wil::details::RecordException((wil::details *)a8, 0);
    v21 = 0LL;
  }
  v19 = v20;
LABEL_4:
  *((_DWORD *)a15 + 1) = v17;
  IsDebuggerPresent = 1;
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v23 = a9;
  if ( !a9 || !*a9 )
    v23 = v21;
  *((_QWORD *)a15 + 2) = v23;
  *((_DWORD *)a15 + 6) = GetCurrentThreadId();
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 6) = a3;
  *((_DWORD *)a15 + 14) = a2;
  *((_DWORD *)a15 + 15) = v19;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  *((_QWORD *)a15 + 9) = 0LL;
  *((_QWORD *)a15 + 10) = 0LL;
  *((_QWORD *)a15 + 11) = 0LL;
  *((_QWORD *)a15 + 12) = 0LL;
  *((_QWORD *)a15 + 13) = 0LL;
  *((_QWORD *)a15 + 14) = 0LL;
  CurrentModuleName = (const char *)wil::details::g_pfnGetModuleName;
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    else
      CurrentModuleName = wil::details::g_pfnGetModuleName();
  }
  *((_QWORD *)a15 + 15) = CurrentModuleName;
  if ( wil::details::g_pfnGetContextAndNotifyFailure )
  {
    if ( (char *)wil::details::g_pfnGetContextAndNotifyFailure == (char *)wil::details::GetContextAndNotifyFailure )
      wil::details::GetContextAndNotifyFailure(a15, a13, (char *)0x400, (unsigned __int64)v25);
    else
      wil::details::g_pfnGetContextAndNotifyFailure(a15, (char *)a13, 0x400uLL);
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v24);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( wil::g_fIsDebuggerPresent )
    goto LABEL_25;
  if ( wil::g_pfnIsDebuggerPresent )
  {
    IsDebuggerPresent = wil::g_pfnIsDebuggerPresent();
  }
  else if ( !::IsDebuggerPresent() )
  {
    IsDebuggerPresent = 0;
  }
  if ( IsDebuggerPresent )
LABEL_25:
    LOBYTE(IsDebuggerPresent) = 1;
  if ( a10 || IsDebuggerPresent )
  {
    if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048LL);
    v28 = (const WCHAR *)lpOutputString;
    if ( !*(_WORD *)lpOutputString )
    {
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (unsigned __int64)a15, v25);
      v28 = (const WCHAR *)lpOutputString;
    }
    if ( IsDebuggerPresent )
      OutputDebugStringW(v28);
  }
  else if ( g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0LL, 0LL);
  }
  if ( wil::g_fBreakOnFailure )
  {
    if ( wil::details::g_pfnDebugBreak )
      wil::details::g_pfnDebugBreak();
  }
}
