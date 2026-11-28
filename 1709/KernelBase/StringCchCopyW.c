/*
 * XREFs of StringCchCopyW @ 0x1800475A8
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     MakeSortHashNode @ 0x18002AEC0 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x18002B558 (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18002C4DC (NlsConvertIntegerToString.c)
 *     GetNumberFormatWorker @ 0x18002E710 (GetNumberFormatWorker.c)
 *     MakeNamedLocaleHashNode @ 0x18002F320 (MakeNamedLocaleHashNode.c)
 *     GetFinalPathNameByHandleW @ 0x18002F6E0 (GetFinalPathNameByHandleW.c)
 *     StrDupW @ 0x180047550 (StrDupW.c)
 *     GetCPFileNameFromRegistry @ 0x180066C60 (GetCPFileNameFromRegistry.c)
 *     GetSystemDefaultLocaleName @ 0x180070900 (GetSystemDefaultLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180070AD0 (GetUserDefaultLocaleName.c)
 *     GetUserGeoID @ 0x1800731C0 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x180075054 (GetTwoDigitYearInfo.c)
 *     GetDirOfFile @ 0x1800AD880 (GetDirOfFile.c)
 *     MakeFileName @ 0x1800AD9D4 (MakeFileName.c)
 *     VerFindFileW @ 0x1800ADAB0 (VerFindFileW.c)
 *     CreateTransientSpecificChain @ 0x1800BE8E8 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800BFE38 (GetCurrencyFormatWorker.c)
 *     OpenJapaneseErasKey @ 0x1800C2A60 (OpenJapaneseErasKey.c)
 *     MinSortGetHandle @ 0x1800C3CF0 (MinSortGetHandle.c)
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
