/*
 * XREFs of StringCchCopyExW @ 0x180018920
 * Callers:
 *     ResolveLocaleHashNode @ 0x18001867C (ResolveLocaleHashNode.c)
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     PathCchAddBackslashEx @ 0x180019270 (PathCchAddBackslashEx.c)
 *     ResolveLocaleName @ 0x18002A740 (ResolveLocaleName.c)
 *     PathCchRenameExtension @ 0x180051D90 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180051EB0 (PathCchAddExtension.c)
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
  size_t v9; // r9
  signed __int64 v10; // rbx
  __int64 v11; // r8
  wchar_t v12; // ax

  v6 = pszDest;
  v7 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v7 = -2147024809;
  if ( v7 >= 0 )
  {
    v7 = 0;
    if ( cchDest )
    {
      v9 = cchDest;
      v10 = (char *)pszSrc - (char *)pszDest;
      v11 = 0LL;
      do
      {
        if ( !(2147483646 - cchDest + v9) )
          break;
        v12 = *(STRSAFE_LPWSTR)((char *)pszDest + v10);
        if ( !v12 )
          break;
        *pszDest = v12;
        ++v11;
        ++pszDest;
        --v9;
      }
      while ( v9 );
      if ( !v9 )
      {
        --pszDest;
        v7 = -2147024774;
        --v11;
      }
      *pszDest = 0;
      v6 += v11;
      cchDest -= v11;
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
    if ( pcchRemaining )
      *pcchRemaining = cchDest;
    return v7;
  }
  if ( cchDest )
    *pszDest = 0;
  return v7;
}
