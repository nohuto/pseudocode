/*
 * XREFs of ?wil_details_ModifyFeatureData@@YAHPEATwil_details_FeaturePropertyCache@@P6AH0PEAX@Z1@Z @ 0x180071D34
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001E368 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EyeTracking@@@wil@@CA-AW4wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001E438 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_EyeTrackingCPL@@@wil@@CA-AW4.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001F67C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_BrowserReplacement@@@wil@@CA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18001F74C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SkipBrowserInAppEnumerations.c)
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x18006DE2C (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 *     ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ @ 0x18006E3E8 (-OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18006E7E8 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x180071EAC (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B7290 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TouchPadController@@@wil@@CA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitiated@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BC8D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_SystemInitia.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiated@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800BC9A0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_UserInitiate.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CB2D0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CA-AW4wil_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImprovements@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FE37C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CHSLinguisticFundamentalImpr.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FE44C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_OnDemandPoC@@@wil@@CA-AW4wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FE51C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_SelfLearnV2@@@wil@@CA-AW4wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180123490 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TriggerUpdateForStoreApps@@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180142400 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationColorChooser@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801505BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PersonalizationRecentColors@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180156A08 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CA-A.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18015B3E8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WelcomeScreenEnabled@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18015B4B8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180173DE0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemeSettings@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180173EB0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ThemesInStore@@@wil@@CA-AW4w.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801931C8 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_VisionReactive_OnScreen@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801B6550 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_CastServerDefaultValue@@@wil.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BADD4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801BAEA4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_InclusiveRetailDemoOobe@@@wi.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchTool@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1801C46B0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_RadialControllerAppSwitchToo.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DefaultPermanentPoC@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180204140 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DefaultPermanentPoC@@@wil@@C.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180238868 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestric.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180238940 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CA-AW4wil.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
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
