/*
 * XREFs of PathFindExtensionW_0 @ 0x1800EC420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_18017DD84 & -(__int64)(pszPath != 0LL));
}
