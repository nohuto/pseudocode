/*
 * XREFs of GetTimeFormatW @ 0x180073C60
 * Callers:
 *     <none>
 * Callees:
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 */

int __stdcall GetTimeFormatW(
        LCID Locale,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v7; // ebx
  int v8; // edi
  int v9; // eax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v8 = (int)lpTime;
  v9 = (unsigned int)NlsValidateLocale(&v11, 0LL, (__int64)lpTime, (__int64)lpFormat);
  return GetTimeFormatInternal(v9, dwFlags, v8, v7, lpTimeStr, cchTime);
}
