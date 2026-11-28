/*
 * XREFs of StringCchCopyW @ 0x18029212C
 * Callers:
 *     CaseInsensitiveCompareEnumProc @ 0x180291570 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x180291970 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x1802921A8 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x180292584 (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x180292744 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x18029299C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180292D40 (UtcToTzTime.c)
 *     FindResourceId @ 0x1802936C4 (FindResourceId.c)
 *     GetLocalizedName @ 0x180293AB4 (GetLocalizedName.c)
 *     GetStringFromReg @ 0x180294280 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1802944D4 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x180294620 (MatchStandardNameEnumProc.c)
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
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !cchDest )
      goto LABEL_10;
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
LABEL_10:
      --pszDest;
      v3 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( cchDest )
LABEL_12:
    *pszDest = 0;
  return v3;
}
