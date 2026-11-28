/*
 * XREFs of StringCchCatW @ 0x180042050
 * Callers:
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     GetFinalPathNameByHandleW @ 0x180041BF0 (GetFinalPathNameByHandleW.c)
 *     IsValidCodePage @ 0x180042430 (IsValidCodePage.c)
 *     StrCatBuffW @ 0x1800A07E0 (StrCatBuffW.c)
 *     GetConstructedLanguageName @ 0x1800A4A08 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800A4AEC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800A4BA8 (GetConstructedRegionName.c)
 *     CreateTransientSpecificChain @ 0x1800AA9C0 (CreateTransientSpecificChain.c)
 *     GetCodePageDLLPathName @ 0x1800AD1E4 (GetCodePageDLLPathName.c)
 *     GetNTFileName @ 0x1800AD330 (GetNTFileName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v4; // r9d
  STRSAFE_LPWSTR v6; // r11
  size_t v7; // rax
  size_t v8; // r8
  char *v9; // rcx
  size_t v10; // rdx
  __int64 v11; // r10
  signed __int64 v12; // rbx
  __int16 v13; // ax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  v6 = pszDest;
  if ( v4 >= 0 )
  {
    v7 = cchDest;
    v4 = 0;
    if ( cchDest )
    {
      do
      {
        if ( !*pszDest )
          break;
        ++pszDest;
        --v7;
      }
      while ( v7 );
      if ( v7 )
      {
        v8 = cchDest - v7;
        goto LABEL_9;
      }
    }
    v4 = -2147024809;
  }
  v8 = 0LL;
LABEL_9:
  if ( v4 >= 0 )
  {
    v9 = (char *)&v6[v8];
    v4 = 0;
    v10 = cchDest - v8;
    if ( cchDest == v8 )
      goto LABEL_20;
    v11 = 2147483646LL;
    v12 = (char *)pszSrc - v9;
    do
    {
      if ( !v11 )
        break;
      v13 = *(_WORD *)&v9[v12];
      if ( !v13 )
        break;
      *(_WORD *)v9 = v13;
      --v11;
      v9 += 2;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_20:
      v9 -= 2;
      v4 = -2147024774;
    }
    *(_WORD *)v9 = 0;
  }
  return v4;
}
