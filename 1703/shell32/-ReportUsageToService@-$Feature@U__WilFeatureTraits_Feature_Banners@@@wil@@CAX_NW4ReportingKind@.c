/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001CFF0
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18000A340 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001D070 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Banners@@@wil@@CA-AW4wil_det.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 wil::Feature<__WilFeatureTraits_Feature_Banners>::ReportUsageToService()
{
  __int64 v1; // [rsp+30h] [rbp-28h]
  int v2; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v3; // [rsp+40h] [rbp-18h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_Banners>::GetCachedFeatureEnabledState();
  LODWORD(v1) = 2;
  v2 = 2;
  BYTE4(v1) = 3;
  v3 = WORD2(v1);
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_Banners>::GetFeaturePropertyCache'::`2'::data,
           682246LL,
           &v2,
           1LL,
           3,
           1LL,
           v1);
}
