/*
 * XREFs of PathMakeUniqueName @ 0x1802B4FA0
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x18013C680 (PathMakeUniqueNameEx.c)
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
           (unsigned __int16 *)pszTemplate,
           (WCHAR *)pszLongPlate,
           (char *)pszDir,
           1,
           0LL);
}
