/*
 * XREFs of EfsDllUnloadUserProfile @ 0x180070EF0
 * Callers:
 *     ext_ms_win_devmgmt_policy_l1_1_1_PolicyManager_GetDeviceLockPolicy_AllowSimpleDevicePassword @ 0x180087E90 (ext_ms_win_devmgmt_policy_l1_1_1_PolicyManager_GetDeviceLockPolicy_AllowSimpleDevicePassword.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x180087EB0 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x180087ED0 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x180087EE0 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x180087F20 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x180087F90 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW @ 0x180087FB0 (ext_ms_win_ras_rasapi32_l1_1_2_RasGetCredentialsW.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x180087FD0 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName @ 0x180087FF0 (ext_ms_win_uxtheme_themes_l1_1_1_GetImmersiveColorTypeFromName.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x180088010 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x180088050 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x180088060 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x1800880A0 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x1800880C0 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x1800880E0 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x180088100 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter @ 0x180088120 (ext_ms_win_eventing_pdh_l1_1_0_PdhRemoveCounter.c)
 *     ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName @ 0x180088140 (ext_ms_win_gdi_gdiplus_l1_1_0_GdipCreateFontFamilyFromName.c)
 *     ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency @ 0x180088160 (ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x180088180 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x1800881A0 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x1800881C0 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x1800881E0 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_ntuser_window_l1_1_4_GetPropW @ 0x180088220 (ext_ms_win_ntuser_window_l1_1_4_GetPropW.c)
 *     ext_ms_win_security_winscard_l1_1_0_SCardReleaseContext @ 0x180088240 (ext_ms_win_security_winscard_l1_1_0_SCardReleaseContext.c)
 *     ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate @ 0x180088260 (ext_ms_win_security_certpoleng_l1_1_0_IntPstGetCertificate.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x180088280 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x1800882A0 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x1800882C0 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath @ 0x1800882E0 (ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x180088300 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x180088320 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x180088340 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x180088360 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x180088380 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
