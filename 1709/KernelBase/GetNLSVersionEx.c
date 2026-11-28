/*
 * XREFs of GetNLSVersionEx @ 0x180075140
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x1800318B0 (GetNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetNLSVersionHelper @ 0x180075188 (GetNLSVersionHelper.c)
 */

BOOL __stdcall GetNLSVersionEx(NLS_FUNCTION function, LPCWSTR lpLocaleName, LPNLSVERSIONINFOEX lpVersionInformation)
{
  unsigned int *NamedLocaleHashNode; // rax

  NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  if ( lpVersionInformation && NamedLocaleHashNode )
    return GetNLSVersionHelper(function, NamedLocaleHashNode, lpVersionInformation);
  SetLastError_0(0x57u);
  return 0;
}
