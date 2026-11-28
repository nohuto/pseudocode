/*
 * XREFs of IsValidNLSVersion @ 0x1800AEC50
 * Callers:
 *     <none>
 * Callees:
 *     GetSortNode @ 0x180013D70 (GetSortNode.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 */

DWORD __cdecl IsValidNLSVersion(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  _DWORD *SortNode; // rax
  DWORD v6; // ecx

  if ( function == 1
    && lpVersionInformation
    && (lpVersionInformation->dwNLSVersionInfoSize == 12 || lpVersionInformation->dwNLSVersionInfoSize == 32)
    && GetNamedLocaleHashNode(lpLocaleName, 0) )
  {
    SortNode = GetSortNode(lpLocaleName, (__int64)lpVersionInformation, 0LL);
    if ( SortNode )
      return SortNode[54];
    v6 = 0;
  }
  else
  {
    v6 = 87;
  }
  SetLastError_0(v6);
  return 0;
}
