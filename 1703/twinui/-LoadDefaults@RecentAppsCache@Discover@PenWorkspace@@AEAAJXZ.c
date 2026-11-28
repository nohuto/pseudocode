/*
 * XREFs of ?LoadDefaults@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ @ 0x1803702F8
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ @ 0x180069D60 (-ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIW6RecentApps@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039A14 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIW6RecentApps@@@wil@@CAX_NW4Reporti.c)
 *     _anonymous_namespace_::GetCurTime @ 0x1800CD9E0 (_anonymous_namespace_--GetCurTime.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z @ 0x1803703D4 (-LoadOEMApps@RecentAppsCache@Discover@PenWorkspace@@AEAAJU_FILETIME@@PEAH@Z.c)
 *     ?PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z @ 0x1803707E4 (-PrependDefaultApp@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEBGAEAU_FILETIME@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WIWOEMCustomization@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180370A0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WIWOEMCustomization@@@wil@@CAX_NW4Re.c)
 */

__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDefaults(PenWorkspace::Discover::RecentAppsCache *this)
{
  __int64 v2; // rbx
  wil::ReportingKind v3; // edx
  bool v4; // cl
  unsigned __int64 v5; // r8
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  int numOfOEMAppsPrepended; // [rsp+20h] [rbp-50h] BYREF
  _FILETIME time; // [rsp+28h] [rbp-48h] BYREF
  const wchar_t *defaultPrependedApps[6]; // [rsp+30h] [rbp-40h]

  anonymous_namespace_::GetCurTime(&time);
  v2 = 0LL;
  numOfOEMAppsPrepended = 0;
  wil::Feature<__WilFeatureTraits_Feature_WIWOEMCustomization>::ReportUsageToService(v4, v3, v5);
  PenWorkspace::Discover::RecentAppsCache::LoadOEMApps(this, time, &numOfOEMAppsPrepended);
  wil::Feature<__WilFeatureTraits_Feature_WIW6RecentApps>::ReportUsageToService(v7, v6, v8);
  defaultPrependedApps[0] = L"Microsoft.Getstarted_8wekyb3d8bbwe!App";
  defaultPrependedApps[1] = L"Microsoft.Windows.Photos_8wekyb3d8bbwe!App";
  defaultPrependedApps[2] = L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge";
  defaultPrependedApps[3] = L"Microsoft.MSPaint_8wekyb3d8bbwe!Microsoft.MSPaint";
  defaultPrependedApps[4] = L"Microsoft.WindowsMaps_8wekyb3d8bbwe!App";
  defaultPrependedApps[5] = L"Microsoft.Office.OneNote_8wekyb3d8bbwe!microsoft.onenoteim";
  v9 = 6 - numOfOEMAppsPrepended;
  if ( 6 - numOfOEMAppsPrepended > 0 )
  {
    do
      PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp(this, defaultPrependedApps[v2++], &time);
    while ( v2 < v9 );
  }
  return 0LL;
}
