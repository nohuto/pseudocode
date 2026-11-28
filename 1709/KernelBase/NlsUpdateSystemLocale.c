/*
 * XREFs of NlsUpdateSystemLocale @ 0x1800B8E70
 * Callers:
 *     <none>
 * Callees:
 *     GetLocaleInfoEx @ 0x180031B30 (GetLocaleInfoEx.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     SetupSystemLocaleHashNode @ 0x18006F5B8 (SetupSystemLocaleHashNode.c)
 */

__int64 __fastcall NlsUpdateSystemLocale(PCWSTR LocaleName, int a2)
{
  unsigned int v2; // ebx
  int v6; // eax
  wchar_t v7[4]; // [rsp+50h] [rbp+8h] BYREF
  __int64 LCData; // [rsp+58h] [rbp+10h] BYREF
  DWORD lcid; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  LODWORD(LCData) = 0;
  *(_DWORD *)v7 = 0;
  if ( LocaleName )
  {
    if ( a2 != 1 && a2 != 8 )
      return 1004LL;
    GetLocaleInfoEx(LocaleName, 0x20001004u, (LPWSTR)&LCData, 2);
    GetLocaleInfoEx(LocaleName, 0x2000000Bu, v7, 2);
    if ( a2 == 8 )
    {
      v6 = 65001;
      wcscpy((wchar_t *)&LCData, L"\xEF\xB7\xA9");
      wcscpy(v7, L"\xEF\xB7\xA9");
    }
    else
    {
      v6 = LCData;
      if ( !(_DWORD)LCData )
      {
        wil_details_FeaturePropertyCache_ReportUsageToService(
          (__int64)&Feature_UTF8Allowed__private_propertyCache,
          7979277LL,
          (__int64)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
          0,
          3);
        v6 = LCData;
      }
    }
    if ( v6 == gAnsiCodePage && *(_DWORD *)v7 == gOemCodePage )
    {
      if ( RtlLocaleNameToLcid(LocaleName, &lcid, 0) < 0 )
        return RtlNtStatusToDosError(0);
      if ( (lcid & 0x3FF) != 0 )
      {
        if ( NtSetDefaultLocale(0, lcid) >= 0 )
        {
          SetupSystemLocaleHashNode(1);
          return v2;
        }
        return RtlNtStatusToDosError(0);
      }
    }
  }
  return 87LL;
}
