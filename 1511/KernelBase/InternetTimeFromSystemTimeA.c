/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x1800A3FE0
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x1800A4130 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     FileTimeToSystemTime @ 0x180009F40 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18000A1E0 (SystemTimeToFileTime.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1800A3F5C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  __int64 v5; // r12
  const SYSTEMTIME *p_SystemTime; // r14
  DWORD v8; // eax
  int v9; // edx
  int v10; // ecx
  struct _FILETIME FileTime; // [rsp+50h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v5 = cbTime;
  p_SystemTime = pst;
  if ( cbTime < 0x1E )
  {
    v8 = 122;
LABEL_15:
    SetLastError_0(v8);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !SystemTimeToFileTime(pst, &FileTime) )
  {
    v8 = 87;
    goto LABEL_15;
  }
  if ( p_SystemTime->wDay > 6u )
  {
    FileTimeToSystemTime(&FileTime, &SystemTime);
    p_SystemTime = &SystemTime;
  }
  v9 = StringCchPrintfA(
         lpszTime,
         v5,
         "%s, %02i %s %02i %02i:%02i:%02i GMT",
         &aSun[4 * p_SystemTime->wDayOfWeek],
         p_SystemTime->wDay,
         &aJan[4 * p_SystemTime->wMonth - 4],
         p_SystemTime->wYear,
         p_SystemTime->wHour,
         p_SystemTime->wMinute,
         p_SystemTime->wSecond);
  if ( v9 < 0 )
  {
    v10 = 87;
    if ( v9 == -2147024774 )
      v10 = 122;
    v8 = v10;
    goto LABEL_15;
  }
  return 1;
}
