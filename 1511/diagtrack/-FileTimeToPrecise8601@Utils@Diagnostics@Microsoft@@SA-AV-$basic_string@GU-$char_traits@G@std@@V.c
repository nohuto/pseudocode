/*
 * XREFs of ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x18007DCB8
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18007DFCC (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(_QWORD *pszDest, FILETIME a2)
{
  signed int dwLowDateTime; // esi
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // eax
  int v8; // [rsp+28h] [rbp-49h]
  FILETIME FileTime; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+88h] [rbp+17h]
  _QWORD *v11; // [rsp+90h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = -2LL;
  dwLowDateTime = a2.dwLowDateTime;
  v11 = pszDest;
  FileTime = a2;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xFD8,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring((__int64)pszDest);
  if ( pszDest[3] < 8uLL )
    v5 = (wchar_t *)pszDest;
  else
    v5 = (wchar_t *)*pszDest;
  v6 = StringCchPrintfExW(
         v5,
         pszDest[2] + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04d-%02d-%02dT%02d:%02d:%02d.%07dZ",
         SystemTime.wYear,
         SystemTime.wMonth,
         SystemTime.wDay,
         SystemTime.wHour,
         SystemTime.wMinute,
         SystemTime.wSecond,
         dwLowDateTime % 10000000);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFED,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v6,
      v8);
    __debugbreak();
  }
  return pszDest;
}
