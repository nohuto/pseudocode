/*
 * XREFs of StringCchCopyNW @ 0x18003E9A0
 * Callers:
 *     GetShortPathNameW @ 0x180015FA0 (GetShortPathNameW.c)
 *     GetCalendarInfoWorker @ 0x18003E078 (GetCalendarInfoWorker.c)
 *     LCIDToLocaleName @ 0x18003EF30 (LCIDToLocaleName.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x1800406B0 (GetGeoInfoW.c)
 *     GetStringScripts @ 0x180040A10 (GetStringScripts.c)
 *     VerLanguageNameW @ 0x180040F70 (VerLanguageNameW.c)
 *     CopyLocaleNames @ 0x18004251C (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x18009A87C (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800AC6D4 (BuildCalEraFromReg.c)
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
