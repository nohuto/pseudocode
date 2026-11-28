/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180011700
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18001162C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x1800115E0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180011900 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x1800119C0 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x180011AE0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x1800179E8 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180018CF0 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x1800552E0 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x1800552F8 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1800E6734 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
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
        wchar_t *lpOutputString,
        __int64 a12,
        struct wil::FailureInfo *a13,
        __int64 a14,
        wil::details *a15)
{
  const char *v15; // rdi
  int v17; // r15d
  unsigned int v18; // ebp
  int v19; // eax
  _WORD *v20; // rax
  DWORD CurrentThreadId; // eax
  wil::details::in1diag3 *v22; // rcx
  const struct wil::FailureInfo *v23; // r9
  const char *CurrentModuleName; // rax
  void (*v25)(struct wil::FailureInfo *, char *, unsigned __int64); // rax
  void (__fastcall *v26)(wil::details *, wchar_t *, __int64); // rax
  char v27; // di
  int v29; // [rsp+88h] [rbp+10h]

  v29 = a2;
  v15 = 0LL;
  v17 = 0;
  v18 = a8;
  *lpOutputString = 0;
  *(_BYTE *)a13 = 0;
  if ( a7 == 1 )
  {
    v19 = wil::details::RecordReturn((wil::details *)a8, a2);
  }
  else if ( a7 )
  {
    if ( a7 == 2 )
    {
      if ( (a8 & 0x80000000) == 0 )
      {
        v18 = -2147024228;
        wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6);
      }
      v19 = wil::details::RecordLog((wil::details *)v18, a2);
    }
    else
    {
      if ( a7 != 3 )
        goto LABEL_4;
      v19 = wil::details::RecordFailFast((wil::details *)a8, a2);
    }
  }
  else
  {
    v19 = wil::details::RecordException((wil::details *)a8, a2);
  }
  v17 = v19;
LABEL_4:
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 1) = v18;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( !a9 || !*a9 )
    v20 = 0LL;
  *((_QWORD *)a15 + 2) = v20;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)a15 + 15) = v17;
  *((_DWORD *)a15 + 6) = CurrentThreadId;
  *((_QWORD *)a15 + 6) = a3;
  *((_DWORD *)a15 + 14) = v29;
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  memset_0((char *)a15 + 72, 0, 0x30uLL);
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    else
      CurrentModuleName = wil::details::g_pfnGetModuleName();
    v15 = CurrentModuleName;
  }
  v25 = wil::details::g_pfnGetContextAndNotifyFailure;
  *((_QWORD *)a15 + 15) = v15;
  if ( v25 )
  {
    if ( (char *)v25 == (char *)wil::details::GetContextAndNotifyFailure )
      wil::details::GetContextAndNotifyFailure(a15, a13, (char *)0x400, (unsigned __int64)v23);
    else
      ((void (__fastcall *)(wil::details *, struct wil::FailureInfo *, __int64))v25)(a15, a13, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
    wil::details::g_pfnLoggingCallback(a15);
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v22);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( !wil::g_fResultOutputDebugString )
  {
    v26 = (void (__fastcall *)(wil::details *, wchar_t *, __int64))g_pfnResultLoggingCallback;
    if ( !wil::details::g_pfnTelemetryCallback && !g_pfnResultLoggingCallback )
      goto LABEL_19;
    if ( !wil::g_pfnShouldOutputDebugString )
    {
LABEL_46:
      v27 = 0;
      goto LABEL_20;
    }
    if ( !wil::g_pfnShouldOutputDebugString() )
    {
      v26 = (void (__fastcall *)(wil::details *, wchar_t *, __int64))g_pfnResultLoggingCallback;
      goto LABEL_46;
    }
  }
  v26 = (void (__fastcall *)(wil::details *, wchar_t *, __int64))g_pfnResultLoggingCallback;
LABEL_19:
  v27 = 1;
LABEL_20:
  if ( a10 || v27 )
  {
    if ( v26 && !wil::details::g_resultMessageCallbackSet )
      v26(a15, lpOutputString, 2048LL);
    if ( !*lpOutputString )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (unsigned __int64)a15, v23);
    if ( v27 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( v26 && !wil::details::g_resultMessageCallbackSet )
  {
    v26(a15, 0LL, 0LL);
  }
}
