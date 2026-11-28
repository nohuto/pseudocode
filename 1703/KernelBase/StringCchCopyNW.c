/*
 * XREFs of StringCchCopyNW @ 0x1800283F8
 * Callers:
 *     VerLanguageNameW @ 0x1800235B0 (VerLanguageNameW.c)
 *     GetShortPathNameW @ 0x180025280 (GetShortPathNameW.c)
 *     GetGeoInfoW @ 0x1800261C0 (GetGeoInfoW.c)
 *     LCIDToLocaleName @ 0x1800288B0 (LCIDToLocaleName.c)
 *     GetCalendarInfoWorker @ 0x18002F720 (GetCalendarInfoWorker.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 *     GetStringScripts @ 0x18005E540 (GetStringScripts.c)
 *     CopyLocaleNames @ 0x1800700E4 (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x1800AC060 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800BF230 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d
  size_t v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
  }
  else if ( cchToCopy > 0x7FFFFFFE )
  {
    v4 = -2147024809;
  }
  else
  {
    v4 = 0;
    if ( !cchDest )
      goto LABEL_14;
    v5 = cchToCopy - cchDest;
    v6 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v5 + cchDest) )
        break;
      v7 = *(STRSAFE_LPWSTR)((char *)pszDest + v6);
      if ( !v7 )
        break;
      *pszDest++ = v7;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_14:
      --pszDest;
      v4 = -2147024774;
    }
  }
  *pszDest = 0;
  return v4;
}
