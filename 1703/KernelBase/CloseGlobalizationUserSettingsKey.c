/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180032060
 * Callers:
 *     CreateTransientLocales @ 0x18000E260 (CreateTransientLocales.c)
 *     OpenSortingKey @ 0x180021CF0 (OpenSortingKey.c)
 *     OpenRegistryInternationalKey @ 0x180031500 (OpenRegistryInternationalKey.c)
 *     OpenRegKeyForUser @ 0x180031B80 (OpenRegKeyForUser.c)
 *     OpenCodePageKey @ 0x180060530 (OpenCodePageKey.c)
 *     OpenLangGroupsKey @ 0x1800691D0 (OpenLangGroupsKey.c)
 *     OpenAltSortsKey @ 0x1800693E0 (OpenAltSortsKey.c)
 *     OpenLocaleKey @ 0x1800695F0 (OpenLocaleKey.c)
 *     GetUserGeoID @ 0x18006ACF0 (GetUserGeoID.c)
 *     OpenExtendedLocaleKey @ 0x180076780 (OpenExtendedLocaleKey.c)
 *     OpenCustomLocaleKey @ 0x180076990 (OpenCustomLocaleKey.c)
 *     CheckGroupPolicyEnabled @ 0x1800B4900 (CheckGroupPolicyEnabled.c)
 *     CheckRestrictedLocaleList @ 0x1800B5048 (CheckRestrictedLocaleList.c)
 *     SetTwoDigitYearInfo @ 0x1800B7C50 (SetTwoDigitYearInfo.c)
 *     SetUserLocale @ 0x1800B8310 (SetUserLocale.c)
 *     NotifyRedirectedStringChange @ 0x1800BE040 (NotifyRedirectedStringChange.c)
 *     OpenJapaneseErasKey @ 0x1800BFC04 (OpenJapaneseErasKey.c)
 *     SetUserGeoID @ 0x1800C05B0 (SetUserGeoID.c)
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
