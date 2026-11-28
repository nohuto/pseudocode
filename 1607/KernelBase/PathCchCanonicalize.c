/*
 * XREFs of PathCchCanonicalize @ 0x18006EAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx(pszPathOut, cchPathOut, pszPathIn, 0);
}
