/*
 * XREFs of IsValidNLSVersion @ 0x1800C0B10
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetSortNode @ 0x180029360 (GetSortNode.c)
 *     GetNamedLocaleHashNode @ 0x180030490 (GetNamedLocaleHashNode.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  __int64 v3; // r9
  _DWORD *SortNode; // rax
  DWORD v7; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode(lpLocaleName, 0LL, (__int64)lpVersionInformation, v3) )
  {
    SortNode = GetSortNode((__int64)lpLocaleName, (__int64)lpVersionInformation, 0LL);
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
