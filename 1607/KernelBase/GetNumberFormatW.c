/*
 * XREFs of GetNumberFormatW @ 0x180042170
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetNumberFormatWorker @ 0x18003FFB4 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatW(
        LCID Locale,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int *v9; // rax
  LCID v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = Locale;
  v9 = NlsValidateLocale((int *)&v11, 0);
  if ( v9 && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(v9, dwFlags, (int)lpValue, (int *)lpFormat, lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
