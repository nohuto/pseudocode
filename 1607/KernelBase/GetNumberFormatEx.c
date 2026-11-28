/*
 * XREFs of GetNumberFormatEx @ 0x18003FF30
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 *     GetNumberFormatWorker @ 0x18003FFB4 (GetNumberFormatWorker.c)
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
  unsigned int *NamedLocaleHashNode; // rax

  v7 = (int)lpFormat;
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpValue);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(
             (_DWORD)NamedLocaleHashNode,
             dwFlags,
             (_DWORD)lpValue,
             v7,
             (__int64)lpNumberStr,
             cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
