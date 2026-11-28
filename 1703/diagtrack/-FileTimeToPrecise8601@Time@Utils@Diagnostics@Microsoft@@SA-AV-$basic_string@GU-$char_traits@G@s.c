/*
 * XREFs of ?FileTimeToPrecise8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800020CC
 * Callers:
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x180003CD4 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800193C4 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToPrecise8601(__int64 a1, FILETIME a2)
{
  signed int dwLowDateTime; // esi
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // eax
  int v8; // [rsp+28h] [rbp-49h]
  FILETIME FileTime; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+88h] [rbp+17h]
  __int64 v11; // [rsp+90h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v10 = -2LL;
  dwLowDateTime = a2.dwLowDateTime;
  v11 = a1;
  FileTime = a2;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xBB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring(a1, 28LL);
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v5 = (wchar_t *)a1;
  else
    v5 = *(wchar_t **)a1;
  v6 = StringCchPrintfExW(
         v5,
         *(_QWORD *)(a1 + 16) + 1LL,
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
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v6,
      v8);
    JUMPOUT(0x180095AD2LL);
  }
  return a1;
}
