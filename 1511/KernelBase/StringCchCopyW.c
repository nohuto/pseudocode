/*
 * XREFs of StringCchCopyW @ 0x180027040
 * Callers:
 *     GetNumberFormatWorker @ 0x18000E764 (GetNumberFormatWorker.c)
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     StrDupW @ 0x180026FE0 (StrDupW.c)
 *     NlsConvertIntegerToString @ 0x180028914 (NlsConvertIntegerToString.c)
 *     MakeNamedLocaleHashNode @ 0x1800290B4 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x18002AD10 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLocaleName @ 0x1800337A0 (GetUserDefaultLocaleName.c)
 *     MakeSortHashNode @ 0x180037BB0 (MakeSortHashNode.c)
 *     QueryRegSortVersionDll @ 0x180038248 (QueryRegSortVersionDll.c)
 *     PathCchStripToRoot @ 0x18003BA60 (PathCchStripToRoot.c)
 *     GetFinalPathNameByHandleW @ 0x180041BF0 (GetFinalPathNameByHandleW.c)
 *     GetCPFileNameFromRegistry @ 0x1800425D0 (GetCPFileNameFromRegistry.c)
 *     PathCchRenameExtension @ 0x180051D90 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180051EB0 (PathCchAddExtension.c)
 *     GetUserGeoID @ 0x180067C30 (GetUserGeoID.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     GetSystemDefaultLocaleName @ 0x18006EFA0 (GetSystemDefaultLocaleName.c)
 *     GetDirOfFile @ 0x18009BFAC (GetDirOfFile.c)
 *     MakeFileName @ 0x18009C108 (MakeFileName.c)
 *     VerFindFileW @ 0x18009C1E0 (VerFindFileW.c)
 *     PathCchStripPrefix @ 0x1800A0590 (PathCchStripPrefix.c)
 *     CreateTransientSpecificChain @ 0x1800AA9C0 (CreateTransientSpecificChain.c)
 *     GetCurrencyFormatWorker @ 0x1800ABEAC (GetCurrencyFormatWorker.c)
 *     MinSortGetHandle @ 0x1800AF088 (MinSortGetHandle.c)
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
