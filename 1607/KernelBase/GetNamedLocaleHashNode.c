/*
 * XREFs of GetNamedLocaleHashNode @ 0x18003DCA0
 * Callers:
 *     GetDurationFormatEx @ 0x1800057A0 (GetDurationFormatEx.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001D8F8 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeSortHashNode @ 0x18001F660 (MakeSortHashNode.c)
 *     IsValidLocale @ 0x1800271A0 (IsValidLocale.c)
 *     IsValidLocaleName @ 0x180027450 (IsValidLocaleName.c)
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     CompareStringA @ 0x180036FA0 (CompareStringA.c)
 *     CompareStringW @ 0x180037E90 (CompareStringW.c)
 *     LCMapStringW @ 0x180038380 (LCMapStringW.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     GetCalendarInfoEx @ 0x18003E000 (GetCalendarInfoEx.c)
 *     Internal_EnumSystemLocales @ 0x18003EFD0 (Internal_EnumSystemLocales.c)
 *     EnumCalendarInfoExEx @ 0x18003F5D0 (EnumCalendarInfoExEx.c)
 *     GetNumberFormatEx @ 0x18003FF30 (GetNumberFormatEx.c)
 *     GetNLSVersionEx @ 0x180040C10 (GetNLSVersionEx.c)
 *     GetDateFormatEx @ 0x180041320 (GetDateFormatEx.c)
 *     GetTimeFormatEx @ 0x180041820 (GetTimeFormatEx.c)
 *     EnumTimeFormatsEx @ 0x180041EA0 (EnumTimeFormatsEx.c)
 *     EnumDateFormatsExEx @ 0x180042390 (EnumDateFormatsExEx.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800429C4 (MakeConstructedLocaleFromHashNode.c)
 *     GetStringTypeExW @ 0x180051690 (GetStringTypeExW.c)
 *     SetThreadLocale @ 0x180059040 (SetThreadLocale.c)
 *     GetConstructedLanguageName @ 0x1800A3918 (GetConstructedLanguageName.c)
 *     GetEraNameCountedString @ 0x1800A3C20 (GetEraNameCountedString.c)
 *     NlsClearUserOverrides @ 0x1800A415C (NlsClearUserOverrides.c)
 *     GetCurrencyFormatEx @ 0x1800AAC50 (GetCurrencyFormatEx.c)
 *     NlsSetUserLocale @ 0x1800AC5F0 (NlsSetUserLocale.c)
 *     IsValidNLSVersion @ 0x1800ADC50 (IsValidNLSVersion.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x180027574 (MakeNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     FindNamedLocaleHashNode @ 0x18003DD50 (FindNamedLocaleHashNode.c)
 */

unsigned int *__fastcall GetNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, __int64 a2, __int64 a3)
{
  __int16 v3; // si
  unsigned int *NamedLocaleHashNode; // rbx

  v3 = a2;
  if ( pszSrc )
  {
    if ( !*pszSrc )
      return (unsigned int *)gpInvLocHashN;
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
  }
  else
  {
    NamedLocaleHashNode = (unsigned int *)GetCurrentNlsCache(0LL, a2, a3)[2];
  }
  if ( !NamedLocaleHashNode )
  {
    if ( !v3 )
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    NamedLocaleHashNode = (unsigned int *)FindNamedLocaleHashNode(pszSrc);
    if ( !NamedLocaleHashNode )
      NamedLocaleHashNode = MakeNamedLocaleHashNode(pszSrc, 0);
    if ( !v3 )
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return NamedLocaleHashNode;
}
