/*
 * XREFs of ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180090364
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x18008E064 (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18008E4F8 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18008E97C (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CA7EC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CA-AW4wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CA8BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800CC580 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CE284 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DecouplingGTKM@@@wil@@CA-AW4.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800E6A40 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F8344 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CHSIMENewSettingPage@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DeepLinkToCHSIME@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800F8414 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DeepLinkToCHSIME@@@wil@@CA-A.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801024EC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_Iteration1610UXBugsFixing@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801025BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_Iteration1610UXBugsFixing@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010268C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CA-AW4wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatures@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010275C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RS2CHSIMECustomizationFeatur.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18010282C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_UDLImport@@@wil@@CA-AW4wil_d.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180110EEC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CharacterBasedOnPhrase@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180141290 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CharacterBasedOnPhrase@@@wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ChsPinyinPeopleNameInputMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180141360 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ChsPinyinPeopleNameInputMode.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ChsPinyinUModeVMode@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180141430 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ChsPinyinUModeVMode@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DoublePinyinCustomization@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180141500 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DoublePinyinCustomization@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SettingForChsLexcionUpdate@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801415D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SettingForChsLexcionUpdate@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SmartFuzzyPinyin@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801416A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SmartFuzzyPinyin@@@wil@@CA-A.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WuBiEUDP@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180141770 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WuBiEUDP@@@wil@@CA-AW4wil_de.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18016B5A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180179F2C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801841F8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18019E198 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18019E268 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EnablePersonalizationLink@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BEEA8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EnablePersonalizationLink@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenSettingsSelectiveDisplay@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BEF78 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenSettingsSelectiveDisplay@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801E290C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801E7504 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801E75D4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DefaultPermanentPoC@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1802482B4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DefaultPermanentPoC@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixes@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180271710 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TICrashSecurityIssuesBugFixe.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180275C00 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DynamicRankingImprovement@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RoamingForUDLAndEUDP@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180275CD0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RoamingForUDLAndEUDP@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180286F48 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DisableTDLCachingNonMobile@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180289B50 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_ModifyFeatureData(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int (__fastcall *a2)(signed __int32 *, void *),
        void *a3)
{
  signed __int32 v6; // ebp
  signed __int32 v8; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v8 = *(_DWORD *)a1;
    v8 = *(_DWORD *)a1;
    v6 = v8;
    if ( !a2(&v8, a3) )
      break;
    if ( v6 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v8, v6) )
      return 1LL;
  }
  return 0LL;
}
