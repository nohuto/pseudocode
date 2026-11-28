/*
 * XREFs of GetTimeFormatA @ 0x1800784C0
 * Callers:
 *     <none>
 * Callees:
 *     GetLocalTime @ 0x180009E70 (GetLocalTime.c)
 *     NlsGetACPFromLocale @ 0x180012FF0 (NlsGetACPFromLocale.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18007AA54 (IsGetTimeFormatAWorkerPresent.c)
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1800A3F5C (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 */

int __stdcall GetTimeFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCSTR lpFormat,
        LPSTR lpTimeStr,
        int cchTime)
{
  __int64 ACPFromLocale; // r15
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(Locale, dwFlags);
  if ( !ACPFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v12 = 87;
    goto LABEL_16;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatAWorker(ACPFromLocale, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v12 = 122;
LABEL_16:
    SetLastError_0(v12);
    return 0;
  }
  if ( lpTimeStr && cchTime >= 9 )
  {
    if ( !lpTime )
    {
      GetLocalTime(&SystemTime);
      lpTime = &SystemTime;
    }
    StringCchPrintfA(lpTimeStr, cchTime, "%02d:%02d:%02d", lpTime->wHour, lpTime->wMinute, lpTime->wSecond);
  }
  return 9;
}
