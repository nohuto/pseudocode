/*
 * XREFs of StringCchCopyW @ 0x1801F2B60
 * Callers:
 *     CaseInsensitiveCompareEnumProc @ 0x1801F2000 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x1801F23CC (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x1801F2BD8 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x1801F2F8C (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F338C (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 *     FindResourceId @ 0x1801F4004 (FindResourceId.c)
 *     GetLocalizedName @ 0x1801F43C8 (GetLocalizedName.c)
 *     GetStringFromReg @ 0x1801F4C18 (GetStringFromReg.c)
 *     LoadStringResource @ 0x1801F4E60 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x1801F4FA0 (MatchStandardNameEnumProc.c)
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
