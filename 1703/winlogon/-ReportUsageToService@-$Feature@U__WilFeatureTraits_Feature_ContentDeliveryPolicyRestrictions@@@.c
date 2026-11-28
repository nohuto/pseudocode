/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x14005DAEC
 * Callers:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x14005267C (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x14002D8E0 (_guard_dispatch_icall_nop.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x14005212C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14005EA04 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x14005EB54 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsageToService(
        __int64 a1,
        char a2,
        __int64 a3)
{
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int16 v5; // [rsp+54h] [rbp-Ch]
  int v6; // [rsp+78h] [rbp+18h] BYREF
  __int64 v7; // [rsp+80h] [rbp+20h] BYREF

  v7 = a3;
  LOBYTE(v6) = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetCachedFeatureEnabledState(a1);
  LODWORD(v7) = 0;
  LOBYTE(v5) = 3;
  WORD2(v7) = v5;
  v6 = 3;
  v3 = wil_details_MapReportingKind();
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
                       &`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetFeaturePropertyCache'::`2'::data,
                       v4,
                       v3) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x4A6E72u,
        (const struct FEATURE_LOGGED_TRAITS *)&v7,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v6,
        0LL,
        0,
        1uLL);
  }
}
