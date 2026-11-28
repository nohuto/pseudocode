/*
 * XREFs of ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800C8558
 * Callers:
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x18000D290 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180015B60 (-IsDeviceEncryptionBlockRevertLicensePresent@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x1800358A0 (-_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ.c)
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004967C (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004BEE8 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004E644 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180058108 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800585FC (-s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x18005B22C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 *     ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180073088 (-_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007D644 (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x1800906E4 (-IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x180093B68 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     sub_1800C5548 @ 0x1800C5548 (sub_1800C5548.c)
 *     ?EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z @ 0x1800D1794 (-EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z.c)
 *     ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180129368 (-IsPersonalizationFeatureAvailable@@YA_NXZ.c)
 *     ?SyncText@HWNDFloat@@IEAAXXZ @ 0x18013ED98 (-SyncText@HWNDFloat@@IEAAXXZ.c)
 *     ?OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z @ 0x18025E4E0 (-OnGetTryHarderItems@CTryHarderFactory@@UEAAJW4TRYHARDERFACTORYFLAGS@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x18030E560 (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803142A0 (-TaskCondEval_IsMuiEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18031DD50 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180348260 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x180499AC8 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElem.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180499C98 (-SwitchToHeap@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Dir.c)
 *     ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180569410 (-IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x180584E94 (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall DirectUI::HAlloc(DirectUI *this)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, (SIZE_T)this);
}
