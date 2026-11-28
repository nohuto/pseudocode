/*
 * XREFs of PathMakeUniqueName @ 0x180204060
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x1800F6780 (PathMakeUniqueNameEx.c)
 */

BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(
           (char *)pszUniqueName,
           cchMax,
           (WCHAR *)pszTemplate,
           (unsigned __int16 *)pszLongPlate,
           (unsigned __int16 *)pszDir,
           1,
           0LL);
}
