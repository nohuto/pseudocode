/*
 * XREFs of ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18005341C
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4NetworkCost@@AEBV?$vector@EV?$allocator@E@std@@@5@KAEAV?$unique_ptr@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@U?$default_delete@UResponse@AsimovHttpClient@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180053CB8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_trai.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180053944 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(wchar_t *a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  FILETIME v4; // rbx
  const char *v5; // r9
  wchar_t *v6; // rcx
  int v7; // eax
  int wYear; // [rsp+38h] [rbp-39h]
  int wMonth; // [rsp+40h] [rbp-31h]
  int wDay; // [rsp+48h] [rbp-29h]
  int wHour; // [rsp+50h] [rbp-21h]
  int wMinute; // [rsp+58h] [rbp-19h]
  int wSecond; // [rsp+60h] [rbp-11h]
  int v15; // [rsp+68h] [rbp-9h]
  FILETIME FileTime; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+17h]
  wchar_t *v18; // [rsp+90h] [rbp+1Fh]
  _SYSTEMTIME SystemTime; // [rsp+98h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v17 = -2LL;
  v2 = a2;
  v18 = a1;
  if ( a2[3] >= 8uLL )
    v2 = (_QWORD *)*a2;
  v4 = (FILETIME)_o__wcstoui64(v2, 0LL, 0LL);
  FileTime = v4;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      v5);
    __debugbreak();
  }
  std::wstring::wstring((__int64)a1, 0x18uLL, 0LL);
  v6 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v6 = *(wchar_t **)a1;
  v15 = *(__int64 *)&v4 % 10000000 / 10000;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  wYear = SystemTime.wYear;
  v7 = StringCchPrintfExW(
         v6,
         *((_QWORD *)a1 + 2) + 1LL,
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
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      254LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimeUtils.h",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  return a1;
}
