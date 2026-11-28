/*
 * XREFs of StringCchCatA @ 0x18009FF30
 * Callers:
 *     StrCatBuffA @ 0x18009F810 (StrCatBuffA.c)
 * Callees:
 *     StringCopyWorkerA_0 @ 0x18009FFA8 (StringCopyWorkerA_0.c)
 */

HRESULT __stdcall StringCchCatA(STRSAFE_LPSTR pszDest, size_t cchDest, STRSAFE_LPCSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v5; // rcx
  STRSAFE_LPSTR v6; // rax
  size_t v7; // rax
  size_t v9; // [rsp+20h] [rbp-18h]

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
    return StringCopyWorkerA_0(&pszDest[v7], cchDest - v7, (size_t *)pszSrc, pszSrc, v9);
  return v3;
}
