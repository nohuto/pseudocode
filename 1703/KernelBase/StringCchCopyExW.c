/*
 * XREFs of StringCchCopyExW @ 0x180030984
 * Callers:
 *     ResolveLocaleHashNode @ 0x1800307E0 (ResolveLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180030B10 (ResolveLocaleName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  wchar_t *v6; // r11
  HRESULT v7; // r10d
  size_t v8; // rdi
  signed __int64 v9; // rbx
  __int64 v10; // r8
  wchar_t v11; // ax

  v6 = pszDest;
  v7 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 >= 0 )
  {
    v7 = 0;
    if ( cchDest )
    {
      v8 = 2147483646 - cchDest;
      v9 = (char *)pszSrc - (char *)pszDest;
      v10 = 0LL;
      do
      {
        if ( !(v8 + cchDest) )
          break;
        v11 = *(STRSAFE_LPWSTR)((char *)pszDest + v9);
        if ( !v11 )
          break;
        *pszDest = v11;
        ++v10;
        ++pszDest;
        --cchDest;
      }
      while ( cchDest );
      if ( !cchDest )
      {
        --pszDest;
        v7 = -2147024774;
        --v10;
      }
      *pszDest = 0;
      v6 += v10;
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != -2147024774 )
        return v7;
    }
    else if ( *pszSrc )
    {
      if ( !pszDest )
        return -2147024809;
      v7 = -2147024774;
    }
    if ( ppszDestEnd )
      *ppszDestEnd = v6;
    return v7;
  }
  if ( cchDest )
    *pszDest = 0;
  return v7;
}
