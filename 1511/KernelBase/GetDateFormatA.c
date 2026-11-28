/*
 * XREFs of GetDateFormatA @ 0x180073450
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
    goto LABEL_21;
  }
  if ( (dwFlags & 0x3FFFFF80) != 0
    || ((unsigned __int8)dwFlags & (unsigned __int8)((dwFlags & 0xF0) - 1) & 0x70) != 0
    || (dwFlags & 0x30) != 0 && (unsigned int)(*ACPFromLocale - 1255) > 1 )
  {
    v12 = 1004;
    goto LABEL_21;
  }
  if ( (unsigned __int8)IsGetTimeFormatAWorkerPresent() )
    return GetDateFormatAWorker(ACPFromLocale, Locale, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
  if ( (unsigned int)(cchDate - 1) <= 9 )
  {
    v12 = 122;
LABEL_21:
    SetLastError_0(v12);
    return 0;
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
