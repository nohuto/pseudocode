/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x180019248
 * Callers:
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x1800193C4 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ??$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001953C (--$ToUIntT@G@String@Utils@Diagnostics@Microsoft@@SAGAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(__int64 a1, __int64 a2)
{
  FILETIME v3; // rbx
  const char *v4; // r9
  wchar_t *v5; // rcx
  int v6; // eax
  int v8; // [rsp+28h] [rbp-49h]
  int wYear; // [rsp+38h] [rbp-39h]
  int wMonth; // [rsp+40h] [rbp-31h]
  int wDay; // [rsp+48h] [rbp-29h]
  int wHour; // [rsp+50h] [rbp-21h]
  int wMinute; // [rsp+58h] [rbp-19h]
  int wSecond; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+68h] [rbp-9h]
  FILETIME FileTime; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  __int64 v18; // [rsp+90h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17 = -2LL;
  v18 = a1;
  v3 = (FILETIME)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned short>(a2);
  FileTime = v3;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v4);
    __debugbreak();
  }
  std::wstring::wstring(a1, 24LL);
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v5 = (wchar_t *)a1;
  else
    v5 = *(wchar_t **)a1;
  v15 = *(__int64 *)&v3 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v6 = StringCchPrintfExW(
         v5,
         *(_QWORD *)(a1 + 16) + 1LL,
         0LL,
         0LL,
         0x1000u,
         L"%04d-%02d-%02dT%02d:%02d:%02d.%03dZ",
         wYear,
         wMonth,
         wDay,
         wHour,
         wMinute,
         wSecond,
         v15);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x10A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v6,
      v8);
    JUMPOUT(0x18009EBC6LL);
  }
  return a1;
}
