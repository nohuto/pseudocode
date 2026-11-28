/*
 * XREFs of ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x18010EBCC
 * Callers:
 *     ?GetCurrentFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_NPEAW4wil_details_CachedHasNotificationState@@@Z @ 0x18010E928 (-GetCurrentFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010E6D8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CA-AW4wi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18010E980 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PinMigration@@@wil@@CAX_NW4Reporting.c)
 */

bool __fastcall wil::Feature<__WilFeatureTraits_Feature_PinMigration>::__private_IsEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  bool v3; // bl
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8

  v3 = (unsigned int)wil::Feature<__WilFeatureTraits_Feature_PinMigration>::GetCachedFeatureEnabledState(a1, a2, a3) == 2;
  LOBYTE(v4) = v3;
  wil::Feature<__WilFeatureTraits_Feature_PinMigration>::ReportUsageToService(v4, v5, v6);
  return v3;
}
