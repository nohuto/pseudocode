/*
 * XREFs of PathCchCombine @ 0x180072820
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x180043EC0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
