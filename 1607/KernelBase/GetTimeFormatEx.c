/*
 * XREFs of GetTimeFormatEx @ 0x180041820
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003DCA0 (GetNamedLocaleHashNode.c)
 */

int __stdcall GetTimeFormatEx(
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        const SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int v7; // ebx
  int v8; // edi
  int NamedLocaleHashNode; // eax

  v7 = (int)lpFormat;
  v8 = (int)lpTime;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpTime);
  return GetTimeFormatInternal(NamedLocaleHashNode, dwFlags, v8, v7, lpTimeStr, cchTime);
}
