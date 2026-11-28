/*
 * XREFs of UrlCombineW @ 0x180052D70
 * Callers:
 *     UrlCanonicalizeW @ 0x180052C00 (UrlCanonicalizeW.c)
 * Callees:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180052DA0 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 */

HRESULT __stdcall UrlCombineW(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return FormUrlCombineResultW(pszBase, pszRelative, pszCombined, pcchCombined, dwFlags);
  }
  return result;
}
