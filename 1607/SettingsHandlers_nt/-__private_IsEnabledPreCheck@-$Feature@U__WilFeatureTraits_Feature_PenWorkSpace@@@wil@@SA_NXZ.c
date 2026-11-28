/*
 * XREFs of ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_PenWorkSpace@@@wil@@SA_NXZ @ 0x1800F10E0
 * Callers:
 *     ?PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800F0240 (-PopulateTrayItems@SystemIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 *     ?get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C4F70 (-get_IsApplicable@DevicesPenEnablePenWorkspaceAboveLock@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5000 (-get_IsApplicable@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5020 (-get_IsApplicable@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C5060 (-get_IsApplicable@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1801C6B60 (-get_IsApplicable@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 */

char wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::__private_IsEnabledPreCheck()
{
  wil::details::ReportUsageToService(
    0x5B8B0Eu,
    &`wil::Feature<__WilFeatureTraits_Feature_PenWorkSpace>::GetFeaturePropertyCache'::`2'::data,
    2u);
  return 1;
}
