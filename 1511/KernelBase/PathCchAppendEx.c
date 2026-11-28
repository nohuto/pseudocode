/*
 * XREFs of PathCchAppendEx @ 0x180017EB0
 * Callers:
 *     PathAppendW @ 0x1800178E0 (PathAppendW.c)
 *     PathCchAppend @ 0x18006A630 (PathCchAppend.c)
 * Callees:
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 */

HRESULT __stdcall PathCchAppendEx(PWSTR pszPath, size_t cchPath, PCWSTR pszMore, ULONG dwFlags)
{
  PCWSTR v5; // rbx

  v5 = pszMore;
  if ( pszMore && !PathIsUNCEx(pszMore, 0LL) && !(unsigned int)StrIsEqualWorker(v5, L"\\\\?\\", 4LL) )
  {
    while ( *v5 == 92 )
      ++v5;
  }
  return PathCchCombineEx(pszPath, cchPath, pszPath, v5, dwFlags);
}
