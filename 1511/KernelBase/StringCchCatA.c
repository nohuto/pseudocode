/*
 * XREFs of StringCchCatA @ 0x1800A0E60
 * Callers:
 *     StrCatBuffA @ 0x1800A07B0 (StrCatBuffA.c)
 * Callees:
 *     sub_180077958 @ 0x180077958 (sub_180077958.c)
 */

HRESULT __stdcall StringCchCatA(STRSAFE_LPSTR pszDest, size_t cchDest, STRSAFE_LPCSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // rcx
  STRSAFE_LPSTR v6; // rax
  size_t v7; // rax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    v5 = cchDest;
    v6 = pszDest;
    if ( cchDest )
    {
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        v7 = cchDest - v5;
        goto LABEL_11;
      }
    }
    v3 = -2147024809;
  }
  v7 = 0LL;
LABEL_11:
  if ( v3 >= 0 )
    return sub_180077958(&pszDest[v7], cchDest - v7, (__int64)pszSrc, (__int64)pszSrc);
  return v3;
}
