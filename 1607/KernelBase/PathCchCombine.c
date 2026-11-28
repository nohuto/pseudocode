/*
 * XREFs of PathCchCombine @ 0x1800265C0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
