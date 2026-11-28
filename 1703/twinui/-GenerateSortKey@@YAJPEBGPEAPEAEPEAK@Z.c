/*
 * XREFs of ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x1804C418C
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1804BC100 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800BA334 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 */

__int64 __fastcall GenerateSortKey(const wchar_t *psz, unsigned __int8 **prgSortKey, unsigned int *pcbSortKey)
{
  __int64 v3; // rdi
  int v7; // eax
  void *v8; // rcx
  SIZE_T cchDest; // rbp
  int Error; // ebx
  unsigned __int8 *v11; // rsi
  unsigned __int8 *rgSortKey; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( psz[v3] );
  v7 = LCMapStringW(0x400u, 0x408u, psz, v3, 0LL, 0);
  cchDest = v7;
  if ( v7 > 0 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CTCoAllocPolicy::Alloc(v8, 1, cchDest, (void **)&rgSortKey);
    if ( Error >= 0 )
    {
      v11 = rgSortKey;
      if ( LCMapStringW(0x400u, 0x408u, psz, v3, (LPWSTR)rgSortKey, cchDest) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_10:
          CoTaskMemFree_0(v11);
          return (unsigned int)Error;
        }
      }
      *prgSortKey = v11;
      v11 = 0LL;
      *pcbSortKey = cchDest;
      goto LABEL_10;
    }
  }
  return (unsigned int)Error;
}
