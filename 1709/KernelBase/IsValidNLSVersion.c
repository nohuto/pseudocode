/*
 * XREFs of IsValidNLSVersion @ 0x1800C37F0
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     GetSortNode @ 0x1800368A0 (GetSortNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  __int64 v5; // r9
  _DWORD *SortNode; // rax
  DWORD v7; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0) )
  {
    SortNode = GetSortNode((__int64)lpLocaleName, (__int64)lpVersionInformation, 0LL, v5);
    if ( SortNode )
      return SortNode[54];
    v7 = 0;
  }
  else
  {
    v7 = 87;
  }
  SetLastError_0(v7);
  return 0;
}
