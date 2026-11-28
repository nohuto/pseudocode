/*
 * XREFs of s_ParseColorFormat @ 0x1804CDDF4
 * Callers:
 *     ?_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z @ 0x1802E3758 (-_ParseAttribute_Color@CAttributeParserBase@@IEAAJI@Z.c)
 *     ?ParseColorFromString@@YAKPEBG@Z @ 0x180374174 (-ParseColorFromString@@YAKPEBG@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP__@@@Z @ 0x1804AF344 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00_NPEAUITileInfo@@AEBUIconData@1@1PEAPEAUHBITMAP.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ @ 0x1804D4614 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AEAAXXZ.c)
 * Callees:
 *     wcsspn_0 @ 0x180120E96 (wcsspn_0.c)
 *     GetNamedColor @ 0x1804CDD40 (GetNamedColor.c)
 */

__int64 __fastcall s_ParseColorFormat(const wchar_t *pszColor, unsigned int cchIncludingNull, unsigned int *pColor)
{
  int v6; // eax
  const wchar_t *v7; // rbp
  size_t v8; // rax
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  int v11; // r8d
  int v12; // eax
  unsigned int v13; // ecx
  int v14; // eax
  wchar_t *pEndChar; // [rsp+58h] [rbp+20h] BYREF

  if ( ((cchIncludingNull - 8) & 0xFFFFFFFC) != 0 || cchIncludingNull == 9 )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  if ( *pszColor != 35 )
  {
    if ( *pszColor == 48 && pszColor[1] == 120 )
    {
      v6 = 2;
      goto LABEL_8;
    }
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  }
  v6 = 1;
LABEL_8:
  v7 = &pszColor[v6];
  v8 = wcsspn_0(v7, L"0123456789ABCDEFabcdef");
  if ( (v8 != 6 || cchIncludingNull != 8) && (v8 != 8 || cchIncludingNull - 10 > 1) )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  v9 = 0;
  pEndChar = 0LL;
  v10 = _wcstoui64(v7, &pEndChar, 16);
  v11 = v10;
  if ( &pszColor[cchIncludingNull - 1] != pEndChar || v10 == -1LL )
    return (unsigned int)GetNamedColor(pszColor, cchIncludingNull, pColor);
  v12 = BYTE1(v10) << 8;
  if ( cchIncludingNull == 11 )
  {
    v13 = v12 | ((BYTE2(v11) | 0xFFFFFF00) << 16);
    v14 = (unsigned __int8)v11;
  }
  else
  {
    v13 = v12 | ((v11 | 0xFFFFFF00) << 16);
    v14 = BYTE2(v11);
  }
  *pColor = v14 | v13;
  return v9;
}
