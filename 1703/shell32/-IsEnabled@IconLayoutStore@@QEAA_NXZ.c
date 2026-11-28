/*
 * XREFs of ?IsEnabled@IconLayoutStore@@QEAA_NXZ @ 0x1800D2788
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F870 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D32BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

bool __fastcall IconLayoutStore::IsEnabled(IconLayoutStore *this)
{
  __int64 v2; // [rsp+30h] [rbp-28h]
  int v3; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int16 v4; // [rsp+40h] [rbp-18h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(this);
  LODWORD(v2) = 9;
  v3 = 9;
  BYTE4(v2) = 3;
  v4 = WORD2(v2);
  wil_details_FeaturePropertyCache_ReportUsageToService(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data,
    3261926LL,
    &v3,
    1LL,
    0,
    1LL,
    v2);
  return 0;
}
