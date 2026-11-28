/*
 * XREFs of GetTimeFormatA @ 0x180085E70
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsGetACPFromLocale @ 0x180027E70 (NlsGetACPFromLocale.c)
 *     GetLocalTime @ 0x180041EA0 (GetLocalTime.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x18008709C (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfA @ 0x1800BD5D8 (StringCchPrintfA.c)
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
  DWORD v11; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  ACPFromLocale = NlsGetACPFromLocale(Locale, dwFlags);
  if ( !ACPFromLocale || cchTime < 0 || !lpTimeStr && cchTime )
  {
    v11 = 87;
LABEL_7:
    SetLastError_0(v11);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetTimeFormatAWorker(ACPFromLocale, Locale, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  if ( (unsigned int)(cchTime - 1) <= 7 )
  {
    v11 = 122;
    goto LABEL_7;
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
