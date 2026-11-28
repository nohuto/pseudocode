/*
 * XREFs of PathCchCombine @ 0x18006D210
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x180037590 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
