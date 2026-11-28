/*
 * XREFs of GetNumberFormatEx @ 0x18002E690
 * Callers:
 *     <none>
 * Callees:
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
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
  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName);
  if ( NamedLocaleHashNode && cchNumber >= 0 && lpValue && (lpNumberStr || !cchNumber) && lpValue != lpNumberStr )
    return GetNumberFormatWorker(NamedLocaleHashNode, dwFlags, (_DWORD)lpValue, v7, (__int64)lpNumberStr, cchNumber);
  SetLastError_0(0x57u);
  return 0;
}
