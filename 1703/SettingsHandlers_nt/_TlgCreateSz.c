/*
 * XREFs of _TlgCreateSz @ 0x180074900
 * Callers:
 *     ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x180073258 (-ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800733E0 (-ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800A0C30 (-NotifyFailure@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgRef.c)
 *     ?StopActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@MEAAXXZ @ 0x1800A2050 (-StopActivity@UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800C7350 (-NotifyFailure@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800C8630 (-StopActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 *     ?StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800CBC40 (-StopActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syste.c)
 *     ??$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z @ 0x1800FE604 (--$HistoryDeleted@PEBD_N@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBD$$QEA_N@Z.c)
 *     ??$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEBD@Z @ 0x1800FE74C (--$UserWordRegistered@PEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAX$$QEAPEBDAEA_NAEAPEB.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18011A3B0 (-NotifyFailure@-$ActivityBase@VLanguageFeaturesOnDemandSettings@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x18011AD90 (-StopActivity@SettingsQueryForFeatures@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXX.c)
 *     ?StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEAAXXZ @ 0x180166AF0 (-StopActivity@SettingsInstallationRequest@LanguageFeaturesOnDemandSettingsTelemetryProvider@@MEA.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18016D670 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18016D9F0 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?NotifyFailure@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18016DD70 (-NotifyFailure@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?StopActivity@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180170E30 (-StopActivity@BackgroundChooseBackgroundGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180171090 (-StopActivity@BackgroundChooseBackgroundGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801712F0 (-StopActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180171550 (-StopActivity@BackgroundChooseBackgroundSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801717B0 (-StopActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180171A10 (-StopActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180171C70 (-StopActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180171ED0 (-StopActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180172130 (-StopActivity@BackgroundColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180172390 (-StopActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801725F0 (-StopActivity@BackgroundCycleSlideshowGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180172850 (-StopActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180172AB0 (-StopActivity@BackgroundCycleSlideshowSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180172D10 (-StopActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180175590 (-StopActivity@BackgroundHistoryGetNamedValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801757F0 (-StopActivity@BackgroundHistorySetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017BA70 (-NotifyFailure@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18017D380 (-StopActivity@ColorGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ColorSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18017D5E0 (-StopActivity@ColorSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18017D840 (-StopActivity@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x18017DAA0 (-StopActivity@LaunchCplByExecutableActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18017DD00 (-StopActivity@UwpAppsUseDarkThemeValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801848C0 (-NotifyFailure@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0Is.c)
 *     ?StopActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801853F0 (-StopActivity@LockScreenChooseBackgroundTypeGetPossibleValues@PersonalizeSettingsTelemetry@@MEAA.c)
 *     ?StopActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180185650 (-StopActivity@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801858B0 (-StopActivity@LockScreenChooseBackgroundTypeHandleNotification@PersonalizeSettingsTelemetry@@MEA.c)
 *     ?StopActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180185B30 (-StopActivity@LockScreenChooseBackgroundTypeSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180187300 (-StopActivity@LockScreenOverlayEnabledGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x180187560 (-StopActivity@LockScreenOverlayEnabledHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x1801877E0 (-StopActivity@LockScreenOverlayEnabledSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018C630 (-StopActivity@SlideshowDurationGetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018C890 (-StopActivity@SlideshowDurationSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018CAF0 (-StopActivity@SlideshowDuration_GetValue_PossibleValues@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018CD50 (-StopActivity@SlideshowDuration_GetValue_Value@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018CFB0 (-StopActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018D230 (-StopActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018D490 (-StopActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ @ 0x18018D710 (-StopActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ @ 0x180190E60 (-StopActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180193D80 (-StopActivity@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180193FE0 (-StopActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180195780 (-StopActivity@DeleteThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801959E0 (-StopActivity@SetCurrentThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x180195C40 (-StopActivity@ShareThemeActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A10C0 (-StopActivity@ThemeCollectionLoadActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A1320 (-StopActivity@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801A1580 (-StopActivity@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801A9770 (-NotifyFailure@-$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRe.c)
 *     ?StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ @ 0x1801AA140 (-StopActivity@WebAuth@CorpDeviceManagementSettingsTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801C97A0 (-NotifyFailure@-$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ @ 0x1801CA9C0 (-StopActivity@RadioEnabledActivity@RadioSettingsTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ @ 0x1801D8140 (-StopActivity@SetStartImageFromPicker@ThemeSettingsTelemetry@@MEAAXXZ.c)
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x1801ECBE0 (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 *     ?OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z @ 0x1801ED280 (-OnErrorReported@InputDialTraceProvider@InputDial@@UEAAX_NAEBUFailureInfo@wil@@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180218070 (-NotifyFailure@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?ReportStopActivity@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180218AF4 (-ReportStopActivity@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Pa.c)
 *     ?StopActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180219420 (-StopActivity@SettingsSingletonInitActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?StopActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@MEAAXXZ @ 0x180221570 (-StopActivity@SettingsRetrieveModernAppsActivity@InputDialTelemetry@InputDial@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802454F0 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04U_TlgRef.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180245DC4 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180246070 (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x180246320 (-StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1802465A0 (-StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180287910 (-NotifyFailure@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Par.c)
 *     ?ReportStopActivity@?$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180287C68 (-ReportStopActivity@-$ActivityBase@VTileDataLayerItemWrappersLogging@@$00$0A@$04U_TlgReflectorTa.c)
 *     ?StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180288570 (-StopActivity@TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x1802887F0 (-StopActivity@TileRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18028A270 (-NotifyFailure@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04U_Tlg.c)
 *     ?Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x18028A5B8 (-Stop@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z.c)
 *     ?StopActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x18028A880 (-StopActivity@IsPolicyAllowedActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __stdcall TlgCreateSz(PEVENT_DATA_DESCRIPTOR pDesc, LPCSTR psz)
{
  __int64 v2; // rax
  LPCSTR v3; // r8

  LODWORD(v2) = 0;
  v3 = MultiByteStr;
  if ( psz )
  {
    v3 = psz;
    v2 = -1LL;
    do
      ++v2;
    while ( psz[v2] );
  }
  *((_DWORD *)pDesc + 3) = 0;
  *((_DWORD *)pDesc + 2) = v2 + 1;
  *(_QWORD *)pDesc = v3;
}
