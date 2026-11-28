/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180007B08
 * Callers:
 *     ?ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x180007760 (-ShouldRun@CCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x1800081C0 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x180008E00 (-_StartPenProcessesWorker@CServiceModule@@AEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180006474 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@w.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180006750 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x180007BB8 (-wil_details_FeaturePropertyCache_ReportUsageToServiceDirect@@YAHPEATwil_details_FeatureProperty.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  enum wil_VariantReportingKind *v3; // [rsp+30h] [rbp-20h]
  __int64 v4; // [rsp+68h] [rbp+18h] BYREF
  __int64 v5; // [rsp+70h] [rbp+20h]
  unsigned int v6; // [rsp+78h] [rbp+28h] BYREF
  __int16 v7; // [rsp+7Ch] [rbp+2Ch]

  v5 = a3;
  LOBYTE(v4) = a2;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetCachedFeatureEnabledState(a1);
  BYTE4(v5) = 3;
  LODWORD(v5) = 0;
  v7 = WORD2(v5);
  v6 = 0;
  LODWORD(v4) = 3;
  if ( (unsigned int)wil_details_FeaturePropertyCache_ReportUsageToServiceDirect(
                       &`wil::Feature<__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost>::GetFeaturePropertyCache'::`2'::data,
                       a2,
                       2LL)
    && g_wil_details_pfnFeatureLoggingHook )
  {
    LOBYTE(v3) = 0;
    if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      wil::details::FeatureLoggingHook(
        (wil::details *)0xB66A97,
        (unsigned __int16 *)&v6,
        0LL,
        (const struct FEATURE_ERROR *)1,
        (int *)&v4,
        0LL,
        v3,
        1);
    else
      g_wil_details_pfnFeatureLoggingHook(
        0xB66A97u,
        (const struct FEATURE_LOGGED_TRAITS *)&v6,
        0LL,
        1,
        (const enum wil_ReportingKind *)&v4,
        0LL,
        0,
        1uLL);
  }
}
