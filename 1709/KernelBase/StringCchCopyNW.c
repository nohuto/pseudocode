/*
 * XREFs of StringCchCopyNW @ 0x180027AA8
 * Callers:
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 *     GetGeoInfoW @ 0x1800273F0 (GetGeoInfoW.c)
 *     GetGeoInfoWorker @ 0x1800274CC (GetGeoInfoWorker.c)
 *     Internal_EnumSystemLocales @ 0x1800275B0 (Internal_EnumSystemLocales.c)
 *     LCIDToLocaleName @ 0x180027A10 (LCIDToLocaleName.c)
 *     VerLanguageNameW @ 0x180027CB0 (VerLanguageNameW.c)
 *     GetStringScripts @ 0x1800285E0 (GetStringScripts.c)
 *     CopyLocaleNames @ 0x180077FC4 (CopyLocaleNames.c)
 *     GetDirOfFile @ 0x1800AD880 (GetDirOfFile.c)
 *     BuildCalEraFromReg @ 0x1800C2094 (BuildCalEraFromReg.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180027AFC (StringCopyWorkerW.c)
 */

HRESULT __stdcall StringCchCopyNW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_PCNZWCH pszSrc, size_t cchToCopy)
{
  HRESULT v4; // r10d

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
  {
    if ( !cchDest )
      return v4;
LABEL_9:
    *pszDest = 0;
    return v4;
  }
  if ( cchToCopy > 0x7FFFFFFE )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  return StringCopyWorkerW(pszDest, cchDest, (size_t *)pszSrc, pszSrc, cchToCopy);
}
