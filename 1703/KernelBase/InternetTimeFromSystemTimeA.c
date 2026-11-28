/*
 * XREFs of InternetTimeFromSystemTimeA @ 0x180006350
 * Callers:
 *     InternetTimeFromSystemTimeW @ 0x180006240 (InternetTimeFromSystemTimeW.c)
 * Callees:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x18000646C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     FileTimeToSystemTime @ 0x180041F70 (FileTimeToSystemTime.c)
 *     SystemTimeToFileTime @ 0x18005A8C0 (SystemTimeToFileTime.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall InternetTimeFromSystemTimeA(const SYSTEMTIME *pst, DWORD dwRFC, LPSTR lpszTime, DWORD cbTime)
{
  BOOL v4; // ebp
  unsigned __int64 v5; // r12
  const SYSTEMTIME *p_SystemTime; // r14
  int v8; // edx
  DWORD v10; // eax
  int v11; // ecx
  struct _FILETIME FileTime; // [rsp+50h] [rbp-58h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-50h] BYREF

  v4 = 0;
  v5 = cbTime;
  p_SystemTime = pst;
  if ( cbTime < 0x1E )
  {
    v10 = 122;
LABEL_16:
    SetLastError_0(v10);
    return v4;
  }
  if ( dwRFC || !pst || !lpszTime || !SystemTimeToFileTime(pst, &FileTime) )
  {
    v10 = 87;
    goto LABEL_16;
  }
  if ( p_SystemTime->wDay > 6u )
  {
    FileTimeToSystemTime(&FileTime, &SystemTime);
    p_SystemTime = &SystemTime;
  }
  v8 = StringCchPrintfA(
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
  if ( v8 < 0 )
  {
    v11 = 87;
    if ( v8 == -2147024774 )
      v11 = 122;
    v10 = v11;
    goto LABEL_16;
  }
  return 1;
}
