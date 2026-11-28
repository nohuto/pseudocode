/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E320
 * Callers:
 *     ?PopulateFolder@CFilePlaceholder@@UEAAJXZ @ 0x18037E040 (-PopulateFolder@CFilePlaceholder@@UEAAJXZ.c)
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18037D5C0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@w.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int16 v4; // [rsp+34h] [rbp-24h]
  int v5; // [rsp+38h] [rbp-20h] BYREF
  __int16 v6; // [rsp+3Ch] [rbp-1Ch]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetCachedFeatureEnabledState(a1, a2, a3);
  LOBYTE(v4) = 3;
  v6 = v4;
  LODWORD(v3) = 3;
  v5 = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::GetFeaturePropertyCache'::`2'::data,
    0xA2788Eu,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1u,
    v3,
    1uLL);
}
