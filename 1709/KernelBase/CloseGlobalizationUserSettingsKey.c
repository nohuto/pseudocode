/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180030420
 * Callers:
 *     OpenRegistryInternationalKey @ 0x18002B6B0 (OpenRegistryInternationalKey.c)
 *     OpenLocaleKey @ 0x18002BEB0 (OpenLocaleKey.c)
 *     OpenAltSortsKey @ 0x18002C0C0 (OpenAltSortsKey.c)
 *     OpenLangGroupsKey @ 0x18002C2D0 (OpenLangGroupsKey.c)
 *     OpenSortingKey @ 0x18002CB50 (OpenSortingKey.c)
 *     ValidateLocaleRegistryKey @ 0x18002F4C0 (ValidateLocaleRegistryKey.c)
 *     OpenRegKeyForUser @ 0x18002FC30 (OpenRegKeyForUser.c)
 *     OpenCodePageKey @ 0x180066D40 (OpenCodePageKey.c)
 *     GetUserGeoID @ 0x1800731C0 (GetUserGeoID.c)
 *     CreateTransientLocales @ 0x180074470 (CreateTransientLocales.c)
 *     OpenExtendedLocaleKey @ 0x18007EE90 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x18007F090 (OpenCustomLocaleKey.c)
 *     CheckGroupPolicyEnabled @ 0x1800B6B00 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800B7628 (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800BA240 (SetTwoDigitYearInfo.c)
 *     SetUserLocale @ 0x1800BA8F0 (SetUserLocale.c)
 *     NotifyRedirectedStringChange @ 0x1800C0EA0 (NotifyRedirectedStringChange.c)
 *     OpenJapaneseErasKey @ 0x1800C2A60 (OpenJapaneseErasKey.c)
 *     SetUserGeoNameAndIdHelper @ 0x1800C32B8 (SetUserGeoNameAndIdHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CloseGlobalizationUserSettingsKey(char *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return (unsigned int)ZwClose(a1);
  return v1;
}
