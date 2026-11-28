/*
 * XREFs of StringCchCopyW @ 0x180032AF0
 * Callers:
 *     PathCchRenameExtension @ 0x180008DC0 (PathCchRenameExtension.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x18001FCEC (QueryRegSortVersionDll.c)
 *     NlsConvertIntegerToString @ 0x18001FDE4 (NlsConvertIntegerToString.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 *     PathCchCanonicalizeEx @ 0x180029540 (PathCchCanonicalizeEx.c)
 *     StrDupW @ 0x180032A90 (StrDupW.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     GetNumberFormatWorker @ 0x18003FFB4 (GetNumberFormatWorker.c)
 *     GetTwoDigitYearInfo @ 0x180040EDC (GetTwoDigitYearInfo.c)
 *     GetFinalPathNameByHandleW @ 0x180043170 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x180043CB0 (GetCPFileNameFromRegistry.c)
 *     PathCchAddExtension @ 0x180057910 (PathCchAddExtension.c)
 *     GetSystemDefaultLocaleName @ 0x1800678E0 (GetSystemDefaultLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180067AA0 (GetUserDefaultLocaleName.c)
 *     PathCchStripToRoot @ 0x180067B50 (PathCchStripToRoot.c)
 *     GetUserGeoID @ 0x1800682F0 (GetUserGeoID.c)
 *     PathCchStripPrefix @ 0x1800738A0 (PathCchStripPrefix.c)
 *     GetDirOfFile @ 0x18009A87C (GetDirOfFile.c)
 *     MakeFileName @ 0x18009A9D8 (MakeFileName.c)
 *     VerFindFileW @ 0x18009AAB0 (VerFindFileW.c)
 *     CreateTransientSpecificChain @ 0x1800A9880 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800AAD6C (GetCurrencyFormatWorker.c)
 *     MinSortGetHandle @ 0x1800AE078 (MinSortGetHandle.c)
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
