/*
 * XREFs of SHGetPathFromIDListW @ 0x1801081A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHGetPathFromIDListW(LPCITEMIDLIST pidl, LPWSTR pszPath)
{
  return SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2);
}
