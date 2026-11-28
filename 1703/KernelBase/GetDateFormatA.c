/*
 * XREFs of GetDateFormatA @ 0x180082730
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

int __stdcall GetDateFormatA(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpDate,
        LPCSTR lpFormat,
        LPSTR lpDateStr,
        int cchDate)
{
  _DWORD *ACPFromLocale; // r14
  DWORD v12; // ecx
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-58h] BYREF

  ACPFromLocale = (_DWORD *)NlsGetACPFromLocale(Locale, dwFlags);
  if ( !ACPFromLocale || cchDate < 0 || !lpDateStr && cchDate )
  {
    v12 = 87;
    goto LABEL_10;
  }
  if ( ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x3FFFFF80) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(*ACPFromLocale - 1255) > 1 )
  {
    v12 = 1004;
LABEL_10:
    SetLastError_0(v12);
    return 0;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatAWorker(ACPFromLocale, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
    goto LABEL_10;
  }
  if ( lpDateStr && cchDate >= 11 )
  {
    if ( !lpDate )
    {
      GetLocalTime(&SystemTime);
      lpDate = &SystemTime;
    }
    StringCchPrintfA(lpDateStr, cchDate, "%04d-%02d-%02d", lpDate->wYear, lpDate->wMonth, lpDate->wDay);
  }
  return 11;
}
