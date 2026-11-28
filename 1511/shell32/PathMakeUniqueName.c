/*
 * XREFs of PathMakeUniqueName @ 0x180256430
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x18014E4F0 (PathMakeUniqueNameEx.c)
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
