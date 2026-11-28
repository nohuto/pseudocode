/*
 * XREFs of GetNumberFormatEx @ 0x1800583E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 *     GetNumberFormatWorker @ 0x180058460 (GetNumberFormatWorker.c)
 */

int __stdcall GetNumberFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPCWSTR lpValue,
        const NUMBERFMTW *lpFormat,
        LPWSTR lpNumberStr,
        int cchNumber)
{
  int v7; // edi
  __int64 NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpValue, (__int64)lpFormat);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(NamedLocaleHashNode, dwFlags, (int)lpValue, v7, lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
