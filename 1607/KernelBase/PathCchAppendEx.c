/*
 * XREFs of PathCchAppendEx @ 0x180028E90
 * Callers:
 *     PathCchAppend @ 0x180027920 (PathCchAppend.c)
 *     PathAppendW @ 0x180028650 (PathAppendW.c)
 * Callees:
 *     PathIsUNCEx @ 0x180028C20 (PathIsUNCEx.c)
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  WCHAR *v5; // rbx

  v5 = (WCHAR *)pszMore;
  if ( pszMore && !PathIsUNCEx(pszMore, 0LL) && !(unsigned int)StrIsEqualWorker(v5, L"\\\\?\\", 4) )
  {
    while ( *v5 == 92 )
      ++v5;
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
