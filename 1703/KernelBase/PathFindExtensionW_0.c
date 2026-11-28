/*
 * XREFs of PathFindExtensionW_0 @ 0x1800E2540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&pszBase & -(__int64)(pszPath != 0LL));
}
