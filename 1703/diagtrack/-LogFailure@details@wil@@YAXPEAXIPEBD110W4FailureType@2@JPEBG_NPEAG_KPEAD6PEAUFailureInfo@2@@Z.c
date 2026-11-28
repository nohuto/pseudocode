/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18005E080
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18005DF4C (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18005D8F8 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18005E2C0 (-ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18005E490 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18005E580 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18005E5C0 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x18005E7F4 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x18005ECBC (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18005F540 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x180078250 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1800CDB3C (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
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
        Microsoft::Diagnostics *a15)
{
  const char *v15; // rdi
  int v17; // r15d
  unsigned int v18; // ebp
  int v19; // eax
  _WORD *v20; // rax
  DWORD CurrentThreadId; // eax
  const struct wil::FailureInfo *v22; // rdx
  wil::details::in1diag3 *v23; // rcx
  const struct wil::FailureInfo *v24; // r9
  const char *CurrentModuleName; // rax
  void (*v26)(struct wil::FailureInfo *, char *, unsigned __int64); // rax
  void (__fastcall *v27)(Microsoft::Diagnostics *, wchar_t *, __int64); // rax
  char v28; // di
  int v30; // [rsp+88h] [rbp+10h]

  v30 = a2;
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
        wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 2, -2147024228);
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
  *((_DWORD *)a15 + 14) = v30;
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  memset((char *)a15 + 72, 0, 0x30uLL);
  if ( wil::details::g_pfnGetModuleName )
  {
    if ( (char *)wil::details::g_pfnGetModuleName == (char *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName((wil::details *)wil::details::GetCurrentModuleName);
    else
      CurrentModuleName = wil::details::g_pfnGetModuleName();
    v15 = CurrentModuleName;
  }
  v26 = wil::details::g_pfnGetContextAndNotifyFailure;
  *((_QWORD *)a15 + 15) = v15;
  if ( v26 )
  {
    if ( (char *)v26 == (char *)wil::details::GetContextAndNotifyFailure )
      wil::details::GetContextAndNotifyFailure(a15, a13, (char *)0x400, (unsigned __int64)v24);
    else
      ((void (__fastcall *)(Microsoft::Diagnostics *, struct wil::FailureInfo *, __int64))v26)(a15, a13, 1024LL);
  }
  if ( wil::details::g_pfnLoggingCallback )
  {
    if ( (char *)wil::details::g_pfnLoggingCallback == (char *)Microsoft::Diagnostics::ResultLoggingCallback )
      Microsoft::Diagnostics::ResultLoggingCallback(a15, v22);
    else
      wil::details::g_pfnLoggingCallback(a15);
  }
  if ( *((int *)a15 + 1) >= 0 )
  {
    if ( a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v23);
    *((_DWORD *)a15 + 1) = -2147418113;
  }
  if ( !wil::g_fResultOutputDebugString )
  {
    v27 = (void (__fastcall *)(Microsoft::Diagnostics *, wchar_t *, __int64))g_pfnResultLoggingCallback;
    if ( !wil::details::g_pfnTelemetryCallback && !g_pfnResultLoggingCallback )
      goto LABEL_20;
    if ( !wil::g_pfnShouldOutputDebugString )
    {
LABEL_48:
      v28 = 0;
      goto LABEL_21;
    }
    if ( !wil::g_pfnShouldOutputDebugString() )
    {
      v27 = (void (__fastcall *)(Microsoft::Diagnostics *, wchar_t *, __int64))g_pfnResultLoggingCallback;
      goto LABEL_48;
    }
  }
  v27 = (void (__fastcall *)(Microsoft::Diagnostics *, wchar_t *, __int64))g_pfnResultLoggingCallback;
LABEL_20:
  v28 = 1;
LABEL_21:
  if ( a10 || v28 )
  {
    if ( v27 && !wil::details::g_resultMessageCallbackSet )
      v27(a15, lpOutputString, 2048LL);
    if ( !*lpOutputString )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, (unsigned __int64)a15, v24);
    if ( v28 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( v27 && !wil::details::g_resultMessageCallbackSet )
  {
    v27(a15, 0LL, 0LL);
  }
}
