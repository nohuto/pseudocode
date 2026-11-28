/*
 * XREFs of ?UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18007C6A0
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007CD6C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

void **__fastcall Microsoft::Diagnostics::Utils::UnixTimeToDateString(void **Src, unsigned int a2)
{
  int wMonth; // [rsp+20h] [rbp-49h]
  int wDay; // [rsp+28h] [rbp-41h]
  int wHour; // [rsp+30h] [rbp-39h]
  int wMinute; // [rsp+38h] [rbp-31h]
  int wSecond; // [rsp+40h] [rbp-29h]
  FILETIME FileTime; // [rsp+50h] [rbp-19h] BYREF
  int v10; // [rsp+58h] [rbp-11h]
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-9h] BYREF
  unsigned __int16 v12[32]; // [rsp+70h] [rbp+7h] BYREF

  v10 = 0;
  SystemTime.wYear = 0;
  FileTime = (FILETIME)(10000000 * (a2 + 0x2B6109100LL));
  *(_QWORD *)&SystemTime.wMonth = 0LL;
  *(_DWORD *)&SystemTime.wMinute = 0;
  SystemTime.wMilliseconds = 0;
  FileTimeToSystemTime(&FileTime, &SystemTime);
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfW(
    v12,
    0x1EuLL,
    L"%04d/%02d/%02d:%02d:%02d:%02d",
    SystemTime.wYear,
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond);
  std::wstring::wstring(Src, (void **)v12);
  return Src;
}
