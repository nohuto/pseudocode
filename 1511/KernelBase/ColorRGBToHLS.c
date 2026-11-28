/*
 * XREFs of ColorRGBToHLS @ 0x18006F510
 * Callers:
 *     ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency @ 0x18007C110 (ext_ms_win_sensors_core_private_l1_1_0_SensorSetReportLatency.c)
 *     api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost @ 0x18007C130 (api_ms_win_core_biplmapi_l1_1_2_BiTerminateApplicationHost.c)
 *     api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification @ 0x18007C150 (api_ms_win_core_psm_appnotify_l1_1_0_RegisterAppStateChangeNotification.c)
 *     ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost @ 0x18007C170 (ext_ms_onecore_appmodel_plm_l1_1_0_PlmGetHostIdForMixedHost.c)
 *     api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW @ 0x18007C1A0 (api_ms_win_shlwapi_ie_l1_1_0_SHRegGetValueW.c)
 *     api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret @ 0x18007C1C0 (api_ms_win_security_credentials_l2_1_0_CredpEncodeSecret.c)
 *     api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA @ 0x18007C1E0 (api_ms_win_security_provider_ansi_l1_1_0_SetEntriesInAclA.c)
 *     ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource @ 0x18007C200 (ext_ms_win_cluster_clusapi_l1_1_2_DeleteClusterResource.c)
 *     ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec @ 0x18007C240 (ext_ms_win_shell32_shellfolders_l1_1_0_PathCleanupSpec.c)
 *     ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI @ 0x18007C260 (ext_ms_win_msiltcfg_msi_l1_1_0_MsiSetInternalUI.c)
 *     ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties @ 0x18007C280 (ext_ms_win_security_chambers_l1_1_0_QueryExecutableProperties.c)
 *     ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo @ 0x18007C2A0 (ext_ms_win_gdi_font_l1_1_0_GetFontRealizationInfo.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles @ 0x18007C2E0 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_CopySecondaryTiles.c)
 *     api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet @ 0x18007C300 (api_ms_win_core_winrt_propertysetprivate_l1_1_0_RoCreateNonAgilePropertySet.c)
 *     ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper @ 0x18007C320 (ext_ms_win_domainjoin_netjoin_l1_1_0_NetpLogPrintHelper.c)
 *     ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage @ 0x18007C350 (ext_ms_win_mm_msacm_l1_1_0_acmDriverMessage.c)
 *     ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker @ 0x18007C370 (ext_ms_win_mpr_multipleproviderrouter_l1_1_0_DoBroadcastSystemMessageWorker.c)
 *     ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet @ 0x18007C390 (ext_ms_win_networking_nlaapi_l1_1_0_NlaAddToTypeSet.c)
 *     ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime @ 0x18007C3C0 (ext_ms_win_ntuser_caret_l1_1_0_GetCaretBlinkTime.c)
 *     ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects @ 0x18007C3E0 (ext_ms_win_ntuser_synch_l1_1_0_MsgWaitForMultipleObjects.c)
 *     ext_ms_win_rometadata_dispenser_l1_1_0_MetaDataGetDispenser @ 0x18007C430 (ext_ms_win_rometadata_dispenser_l1_1_0_MetaDataGetDispenser.c)
 *     ext_ms_win_ntuser_window_l1_1_3_GetPropW @ 0x18007C450 (ext_ms_win_ntuser_window_l1_1_3_GetPropW.c)
 *     ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials @ 0x18007C470 (ext_ms_win_security_credui_l1_1_1_SspiUpdateCredentials.c)
 *     api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW @ 0x18007C490 (api_ms_win_shlwapi_winrt_storage_l1_1_1_FixSlashesAndColonW.c)
 *     ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker @ 0x18007C4A0 (ext_ms_win_fsutilext_ifsutil_l1_1_0_GetDeviceInstanceWorker.c)
 *     ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndReparsePointTag @ 0x18007C4C0 (ext_ms_win_shell_exports_internal_l1_1_0_SHELL32_GetPlaceholderStatesFromFileAttributesAndRepars.c)
 *     ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions @ 0x18007C4E0 (ext_ms_win_devmgmt_policy_l1_1_0_PolicyManager_GetUpdatePolicy_PhoneUpdateRestrictions.c)
 *     ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath @ 0x18007C500 (ext_ms_win_shell_settingsync_l1_1_2_SettingSync_GetLocalBackupPath.c)
 *     ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv @ 0x18007C520 (ext_ms_win_smbshare_browser_l1_1_0_I_BrowserServerEnumForXactsrv.c)
 *     ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW @ 0x18007C540 (ext_ms_win_storage_iscsidsc_l1_1_0_GetIScsiInitiatorNodeNameW.c)
 *     ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference @ 0x18007C560 (ext_ms_win_uxtheme_themes_l1_1_0_GetImmersiveUserColorSetPreference.c)
 *     ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection @ 0x18007C580 (ext_ms_win_xaml_controls_l1_1_0_XamlControlsGetTimePickerSelection.c)
 *     sub_1800CB420 @ 0x1800CB420 (sub_1800CB420.c)
 * Callees:
 *     <none>
 */

void __stdcall ColorRGBToHLS(COLORREF clrRGB, WORD *pwHue, WORD *pwLuminance, WORD *pwSaturation)
{
  RtlSetLastWin32Error(0x7Fu);
}
