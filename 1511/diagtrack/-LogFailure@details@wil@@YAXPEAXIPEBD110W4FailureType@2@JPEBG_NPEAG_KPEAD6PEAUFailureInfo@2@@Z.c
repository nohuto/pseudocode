/*
 * XREFs of ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18002C7DC
 * Callers:
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x18002C710 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180005060 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x18002C6C4 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 *     ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z @ 0x18002CA10 (-ResultLoggingCallback@Diagnostics@Microsoft@@YAXAEBUFailureInfo@wil@@@Z.c)
 *     ?GetCurrentModuleName@details@wil@@YAPEBDXZ @ 0x18002CC50 (-GetCurrentModuleName@details@wil@@YAPEBDXZ.c)
 *     ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z @ 0x18002CD64 (-GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z.c)
 *     ?RecordReturnPreRelease@details@wil@@YAHJ@Z @ 0x180088310 (-RecordReturnPreRelease@details@wil@@YAHJ@Z.c)
 *     ?RecordLog@details@wil@@YAHJ@Z @ 0x180088350 (-RecordLog@details@wil@@YAHJ@Z.c)
 *     ?RecordFailFast@details@wil@@YAHJ@Z @ 0x18008C950 (-RecordFailFast@details@wil@@YAHJ@Z.c)
 *     ?RecordException@details@wil@@YAHJ@Z @ 0x18008C960 (-RecordException@details@wil@@YAHJ@Z.c)
 *     ?RecordReturn@details@wil@@YAHJ@Z @ 0x18008C978 (-RecordReturn@details@wil@@YAHJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B855C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
        unsigned __int16 *lpOutputString,
        __int64 a12,
        char *a13,
        __int64 a14,
        struct wil::FailureInfo *a15)
{
  unsigned int v17; // edi
  int v18; // ebp
  int v19; // eax
  char v20; // si
  _WORD *v21; // rax
  DWORD CurrentThreadId; // eax
  wil::details *v23; // rcx
  const char *(*v24)(void); // rdi
  const char *CurrentModuleName; // rax
  const struct wil::FailureInfo *v26; // rdx
  const char *v27; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v30; // [rsp+88h] [rbp+10h]

  v30 = a2;
  v17 = a8;
  v18 = 0;
  *lpOutputString = 0;
  *a13 = 0;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v19 = wil::details::RecordReturn((wil::details *)a8, a2);
        break;
      case 2:
        v19 = wil::details::RecordReturnPreRelease((wil::details *)a8, a2);
        break;
      case 3:
        if ( (a8 & 0x80000000) == 0 )
        {
          v17 = -2147024228;
          wil::details::ReportFailure_Hr(a1, a2, a3, a4, a5, a6, 3, -2147024228);
        }
        v19 = wil::details::RecordLog((wil::details *)v17, a2);
        break;
      case 4:
        v19 = wil::details::RecordFailFast((wil::details *)a8, a2);
        break;
      default:
        goto LABEL_6;
    }
  }
  else
  {
    v19 = wil::details::RecordException((wil::details *)a8, a2);
  }
  v18 = v19;
LABEL_6:
  v20 = 1;
  *(_DWORD *)a15 = a7;
  *((_DWORD *)a15 + 1) = v17;
  *((_DWORD *)a15 + 2) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = a9;
  if ( !a9 || !*a9 )
    v21 = 0LL;
  *((_QWORD *)a15 + 2) = v21;
  CurrentThreadId = GetCurrentThreadId();
  v24 = wil::details::g_pfnGetModuleName;
  *((_DWORD *)a15 + 6) = CurrentThreadId;
  *((_DWORD *)a15 + 14) = v30;
  *((_QWORD *)a15 + 4) = a5;
  *((_QWORD *)a15 + 16) = a6;
  *((_DWORD *)a15 + 15) = v18;
  *((_QWORD *)a15 + 17) = a1;
  *((_QWORD *)a15 + 6) = a3;
  *((_QWORD *)a15 + 5) = a4;
  *((_QWORD *)a15 + 8) = 0LL;
  *((_DWORD *)a15 + 24) = 0;
  *((_QWORD *)a15 + 13) = 0LL;
  *((_QWORD *)a15 + 14) = 0LL;
  *((_DWORD *)a15 + 18) = 0;
  *((_QWORD *)a15 + 10) = 0LL;
  *((_QWORD *)a15 + 11) = 0LL;
  if ( v24 )
  {
    if ( (char *)v24 == (char *)wil::details::GetCurrentModuleName )
      CurrentModuleName = wil::details::GetCurrentModuleName(v23);
    else
      CurrentModuleName = (const char *)((__int64 (__fastcall *)(const char *(*)(void)))v24)(v24);
  }
  else
  {
    CurrentModuleName = 0LL;
  }
  *((_QWORD *)a15 + 15) = CurrentModuleName;
  wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(a15, a13, 0x400uLL);
  if ( wil::details::g_pfnLoggingCallback )
  {
    if ( (char *)wil::details::g_pfnLoggingCallback == (char *)Microsoft::Diagnostics::ResultLoggingCallback )
      Microsoft::Diagnostics::ResultLoggingCallback(a15, v26);
    else
      wil::details::g_pfnLoggingCallback(a15);
  }
  if ( *((int *)a15 + 1) >= 0 && a7 != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB52,
      (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
      v27);
    __debugbreak();
  }
  if ( !wil::g_fResultOutputDebugString && (wil::details::g_pfnTelemetryCallback || wil::g_pfnResultLoggingCallback) )
    v20 = 0;
  if ( a10 || v20 )
  {
    if ( wil::g_pfnResultLoggingCallback )
      wil::g_pfnResultLoggingCallback(a15, lpOutputString, 0x800uLL);
    if ( !*lpOutputString )
      wil::GetFailureLogString(
        (wil *)lpOutputString,
        (unsigned __int16 *)0x800,
        (unsigned __int64)a15,
        (const struct wil::FailureInfo *)v27);
    if ( v20 )
      OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( wil::g_pfnResultLoggingCallback && !wil::details::g_resultMessageCallbackSet )
  {
    wil::g_pfnResultLoggingCallback(a15, 0LL, 0LL);
  }
}
