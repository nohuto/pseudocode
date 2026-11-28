/*
 * XREFs of GetTimeFormatA @ 0x1800C0340
 * Callers:
 *     <none>
 * Callees:
 *     GetLocalTime @ 0x180024120 (GetLocalTime.c)
 *     NlsGetACPFromLocale @ 0x180030CB0 (NlsGetACPFromLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180084900 (IsGetTimeFormatAWorkerPresent.c)
 *     StringCchPrintfA @ 0x1800C0450 (StringCchPrintfA.c)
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
  if ( IsGetTimeFormatAWorkerPresent() )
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
