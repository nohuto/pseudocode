/*
 * XREFs of StringCchCatNW @ 0x1800ACFA8
 * Callers:
 *     WriteErasETW @ 0x1800AD088 (WriteErasETW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCatNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToAppend)
{
  HRESULT v5; // r10d
  STRSAFE_LPWSTR v7; // rdx
  size_t v8; // rax
  size_t v9; // r8
  char *v10; // rcx
  size_t v11; // rax
  size_t v12; // rdx
  signed __int64 v13; // rbx
  __int16 v14; // r8

  v5 = 0;
  v7 = pszDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 >= 0 )
  {
    v8 = cchDest;
    v5 = 0;
    if ( cchDest )
    {
      do
      {
        if ( !*pszDest )
          break;
        ++pszDest;
        --v8;
      }
      while ( v8 );
      if ( v8 )
      {
        v9 = cchDest - v8;
        goto LABEL_11;
      }
    }
    v5 = -2147024809;
  }
  v9 = 0LL;
LABEL_11:
  if ( v5 >= 0 )
  {
    if ( cchToAppend <= 0x7FFFFFFE )
    {
      v10 = (char *)&v7[v9];
      v5 = 0;
      v11 = cchDest - v9;
      if ( cchDest == v9 )
        goto LABEL_20;
      v12 = cchToAppend;
      v13 = (char *)pszSrc - v10;
      do
      {
        if ( !v12 )
          break;
        v14 = *(_WORD *)&v10[v13];
        if ( !v14 )
          break;
        *(_WORD *)v10 = v14;
        --v12;
        v10 += 2;
        --v11;
      }
      while ( v11 );
      if ( !v11 )
      {
LABEL_20:
        v10 -= 2;
        v5 = -2147024774;
      }
      *(_WORD *)v10 = 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return v5;
}
