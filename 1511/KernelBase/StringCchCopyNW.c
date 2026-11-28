/*
 * XREFs of StringCchCopyNW @ 0x180017818
 * Callers:
 *     GetShortPathNameW @ 0x18000BAA0 (GetShortPathNameW.c)
 *     GetGeoInfoW @ 0x1800173F0 (GetGeoInfoW.c)
 *     GetCalendarInfoWorker @ 0x1800179C8 (GetCalendarInfoWorker.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     VerLanguageNameW @ 0x18005D190 (VerLanguageNameW.c)
 *     LCIDToLocaleName @ 0x18005E2F0 (LCIDToLocaleName.c)
 *     GetStringScripts @ 0x18005EF00 (GetStringScripts.c)
 *     CopyLocaleNames @ 0x1800666F4 (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x18009BFAC (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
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
