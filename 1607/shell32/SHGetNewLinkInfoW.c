/*
 * XREFs of SHGetNewLinkInfoW @ 0x1802E1D00
 * Callers:
 *     SHGetNewLinkInfoA @ 0x1802E1BF0 (SHGetNewLinkInfoA.c)
 * Callees:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 */

BOOL __stdcall SHGetNewLinkInfoW(LPCWSTR pszLinkTo, LPCWSTR pszDir, LPWSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  unsigned int v6; // [rsp+20h] [rbp-28h]

  return _GetNewLinkInfo((WCHAR *)pszLinkTo, (WCHAR *)pszDir, 0LL, (char *)pszName, v6, pfMustCopy, uFlags);
}
