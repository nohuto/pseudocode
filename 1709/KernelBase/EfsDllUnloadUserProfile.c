/*
 * XREFs of EfsDllUnloadUserProfile @ 0x1800789E0
 * Callers:
 *     ext_ms_win_devmgmt_policy_l1_1_1_PolicyManager_GetDeviceLockPolicy_AllowSimpleDevicePassword @ 0x1800856F0 (ext_ms_win_devmgmt_policy_l1_1_1_PolicyManager_GetDeviceLockPolicy_AllowSimpleDevicePassword.c)
 *     ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency @ 0x180085710 (ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x180085750 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x180085770 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x180085790 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x1800857A0 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x1800857C0 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x1800857E0 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x180085800 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x180085810 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x180085840 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext @ 0x180085890 (ext_ms_win_security_winscard_l1_1_1_SCardReleaseContext.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x1800858C0 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x180085920 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName @ 0x180085940 (ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x180085960 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x180085980 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x1800859A0 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x1800859C0 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x1800859E0 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x180085A00 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x180085A20 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x180085A40 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x180085A60 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter @ 0x180085A80 (ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x180085AA0 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_ntuser_window_l1_1_4_GetPropW @ 0x180085AC0 (ext_ms_win_ntuser_window_l1_1_4_GetPropW.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x180085AE0 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x180085B00 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x180085B40 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x180085B60 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath @ 0x180085B80 (ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x180085BA0 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x180085BC0 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x180085BE0 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
