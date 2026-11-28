/*
 * XREFs of GetNumberFormatW @ 0x180005E20
 * Callers:
 *     <none>
 * Callees:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

int __stdcall GetNumberFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  __int64 v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v7 = (int)lpFormat;
  v9 = NlsValidateLocale(&v11, 0LL);
  if ( v9 && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(v9, dwFlags, (_DWORD)lpValue, v7, (__int64)lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
