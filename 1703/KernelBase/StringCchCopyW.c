/*
 * XREFs of StringCchCopyW @ 0x1800339F8
 * Callers:
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x180021A6C (QueryRegSortVersionDll.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     NlsConvertIntegerToString @ 0x180032A14 (NlsConvertIntegerToString.c)
 *     StrDupW @ 0x1800339A0 (StrDupW.c)
 *     GetNumberFormatWorker @ 0x180058460 (GetNumberFormatWorker.c)
 *     GetFinalPathNameByHandleW @ 0x18005FAF0 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x180060450 (GetCPFileNameFromRegistry.c)
 *     GetSystemDefaultLocaleName @ 0x1800680B0 (GetSystemDefaultLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180068280 (GetUserDefaultLocaleName.c)
 *     GetUserGeoID @ 0x18006ACF0 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x18006F28C (GetTwoDigitYearInfo.c)
 *     GetDirOfFile @ 0x1800AC060 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800AC1B8 (MakeFileName.c)
 *     VerFindFileW @ 0x1800AC290 (VerFindFileW.c)
 *     CreateTransientSpecificChain @ 0x1800BBB9C (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800BD0F8 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseErasKey @ 0x1800BFC04 (OpenJapaneseErasKey.c)
 *     MinSortGetHandle @ 0x1800C0F40 (MinSortGetHandle.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // r9d
  size_t v4; // r10
  signed __int64 v5; // r8
  wchar_t v6; // ax

  v3 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( !cchDest )
      return v3;
  }
  else
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_12;
    v4 = 2147483646 - cchDest;
    v5 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v4 + cchDest) )
        break;
      v6 = *(STRSAFE_LPWSTR)((char *)pszDest + v5);
      if ( !v6 )
        break;
      *pszDest++ = v6;
      --cchDest;
    }
    while ( cchDest );
    if ( !cchDest )
    {
LABEL_12:
      --pszDest;
      v3 = -2147024774;
    }
  }
  *pszDest = 0;
  return v3;
}
