/*
 * XREFs of PathYetAnotherMakeUniqueName @ 0x18014E7C0
 * Callers:
 *     <none>
 * Callees:
 *     PathYetAnotherMakeUniqueNameEx @ 0x18014E7E4 (PathYetAnotherMakeUniqueNameEx.c)
 */

BOOL __stdcall PathYetAnotherMakeUniqueName(PWSTR pszUniqueName, PCWSTR pszPath, PCWSTR pszShort, PCWSTR pszFileSpec)
{
  return PathYetAnotherMakeUniqueNameEx(pszUniqueName, pszPath, (unsigned __int16 *)pszShort, 2, 0LL);
}
