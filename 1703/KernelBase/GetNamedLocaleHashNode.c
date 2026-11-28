/*
 * XREFs of GetNamedLocaleHashNode @ 0x180030490
 * Callers:
 *     GetDurationFormatEx @ 0x180004ED0 (GetDurationFormatEx.c)
 *     MakeSortHashNode @ 0x1800213D4 (MakeSortHashNode.c)
 *     CompareStringA @ 0x1800295F0 (CompareStringA.c)
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 *     LCMapStringW @ 0x18002A890 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     GetCalendarInfoEx @ 0x18002F6B0 (GetCalendarInfoEx.c)
 *     Internal_EnumSystemLocales @ 0x180030000 (Internal_EnumSystemLocales.c)
 *     IsValidLocaleName @ 0x180030C30 (IsValidLocaleName.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180030F60 (MakeLocHashNodeFromSystemLocale.c)
 *     IsValidLocale @ 0x180031720 (IsValidLocale.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 *     GetStringTypeExW @ 0x180047FD0 (GetStringTypeExW.c)
 *     EnumDateFormatsExEx @ 0x180057CB0 (EnumDateFormatsExEx.c)
 *     EnumTimeFormatsEx @ 0x180057E60 (EnumTimeFormatsEx.c)
 *     GetNumberFormatEx @ 0x1800583E0 (GetNumberFormatEx.c)
 *     EnumCalendarInfoExEx @ 0x180061360 (EnumCalendarInfoExEx.c)
 *     GetDateFormatEx @ 0x1800672D0 (GetDateFormatEx.c)
 *     GetNLSVersionEx @ 0x18006CB00 (GetNLSVersionEx.c)
 *     GetTimeFormatEx @ 0x18006E650 (GetTimeFormatEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18006FF90 (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedLanguageName @ 0x1800B56B4 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800B5C50 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800B6218 (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800BCFE0 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800BF13C (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800C0B10 (IsValidNLSVersion.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x180030540 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180031960 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall GetNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // si
  HANDLE NamedLocaleHashNode; // rbx

  v4 = a2;
  if ( pszSrc )
  {
    if ( !*pszSrc )
      return gpInvLocHashN;
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(pszSrc);
  }
  else
  {
    NamedLocaleHashNode = GetCurrentNlsCache(0LL, a2, a3, a4)[2];
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !v4 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (HANDLE)FindNamedLocaleHashNode(pszSrc);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = (HANDLE)MakeNamedLocaleHashNode(pszSrc);
    if ( !v4 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return (__int64)NamedLocaleHashNode;
}
