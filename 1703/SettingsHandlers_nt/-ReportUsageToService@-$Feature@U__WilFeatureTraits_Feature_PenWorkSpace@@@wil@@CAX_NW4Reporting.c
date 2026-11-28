/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CB848
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800CADC4 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDC10 (-get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDC90 (-get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDCB0 (-get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801BDCF0 (-get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C01F0 (-get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800CA7EC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@CA-AW4wi.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800CC3A4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int16 v4; // [rsp+34h] [rbp-14h]
  __int64 v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = a3;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::GetCachedFeatureEnabledState(
      a1,
      a2,
      (enum FEATURE_CHANGE_TIME)a3);
  LOBYTE(v4) = 3;
  LODWORD(v5) = 0;
  WORD2(v5) = v4;
  return wil_details_FeaturePropertyCache_ReportUsageToService(
           &`wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::GetFeaturePropertyCache'::`2'::data,
           5999374LL,
           &v5,
           1LL,
           3);
}
