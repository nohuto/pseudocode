/*
 * XREFs of GetNLSVersionEx @ 0x180067040
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180019600 (GetNamedLocaleHashNode.c)
 *     GetNLSVersionHelper @ 0x18006708C (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  __int64 NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode(lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
