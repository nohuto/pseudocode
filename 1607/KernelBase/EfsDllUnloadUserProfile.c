/*
 * XREFs of EfsDllUnloadUserProfile @ 0x180070DD0
 * Callers:
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x18007C370 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect @ 0x18007C3A0 (api_ms_win_core_com_midlproxystub_l1_1_0_CStdStubBuffer2_Connect.c)
 *     ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker @ 0x18007C3C0 (ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker.c)
 *     ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported @ 0x18007C3E0 (ext_ms_win_audiocore_coreaudiopolicymanager_l1_1_0_IsApmDuckingGainForIdSupported.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x18007C400 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains @ 0x18007C440 (api_ms_win_downlevel_advapi32_l4_1_0_LsaEnumerateTrustedDomains.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x18007C4B0 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x18007C4D0 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret @ 0x18007C4F0 (api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret.c)
 *     api_ms_win_downlevel_shlwapi_l2_1_1_SHEnumValueA @ 0x18007C510 (api_ms_win_downlevel_shlwapi_l2_1_1_SHEnumValueA.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x18007C530 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x18007C570 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x18007C590 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate @ 0x18007C5C0 (ext_ms_win_dx_ddraw_l1_1_0_DirectDrawCreate.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x18007C5E0 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x18007C600 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects @ 0x18007C610 (ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects.c)
 *     ext_ms_win_ntuser_window_l1_1_4_GetPropW @ 0x18007C630 (ext_ms_win_ntuser_window_l1_1_4_GetPropW.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x18007C650 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x18007C670 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x18007C6A0 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x18007C6C0 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x18007C6E0 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x18007C700 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency @ 0x18007C720 (ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18007C740 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath @ 0x18007C760 (ext_ms_win_shell_settingsync_l1_1_3_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x18007C780 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x18007C7A0 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x18007C7C0 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x18007C7E0 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 *     ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions @ 0x18007C800 (ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x18007C820 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource @ 0x18007C840 (ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource.c)
 *     IsValidRelativeSecurityDescriptor_0 @ 0x1800CDE20 (IsValidRelativeSecurityDescriptor_0.c)
 * Callees:
 *     <none>
 */

void EfsDllUnloadUserProfile()
{
  RtlSetLastWin32Error(0x7Fu);
}
