/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620
 * Callers:
 *     ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934 (-RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z.c)
 *     ??$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXAEAJAEAW4DEVICE_SCALE_FACTOR@@1$$QEA_NAEAH@Z @ 0x1800D8130 (--$ScaleFactorChanged@AEAJAEAW4DEVICE_SCALE_FACTOR@@AEAW41@_NAEAH@CDisplaySettingsTelemetry@Disp.c)
 *     ?SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z @ 0x1800DBC60 (-SetViewResolution@CDisplayData@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EA978 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800F2010 (-SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     _BaseCbsSession_CBSWrappersTelemetryProvider_::CapabilityVectorFromEnumeration_CbsLanguageFeature_bool___cdecl(CbsLanguageFeature_const_&___ptr64)__::_1_::catch$0 @ 0x180123CE4 (_BaseCbsSession_CBSWrappersTelemetryProvider_--CapabilityVectorFromEnumeration_CbsL_ea_180123CE4.c)
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B6B0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BA30 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x180185A14 (--$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEA.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018AAD0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018F170 (-SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801982C0 (-SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z @ 0x1801A5D10 (-AddFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEFBU_ITEMIDLIST@@@Z.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801A6550 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 *     ?SetValue@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C62F0 (-SetValue@CDevicesPenArbitrationType@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C6390 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePixie@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C6400 (-SetValue@CDevicesPenEnablePixie@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C64A0 (-SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801C6540 (-SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C65C0 (-SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyVa.c)
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBG$$QEAK@Z @ 0x1801C7CFC (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGK@PenSettingsTelemetry@@SAXAEBQEBG.c)
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C7EAC (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 *     ?SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z @ 0x180227350 (-SetAeroSnapState@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180227620 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1802277A0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x180227920 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180228820 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180228A40 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 *     ??$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z @ 0x180235C9C (--$StartPlacesChanged@PEBGAEA_N@StartSettingsTelemetry@@SAX$$QEAPEBGAEA_N@Z.c)
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180237140 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239140 (-SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z @ 0x1802393E0 (-SetValue@StartSize@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680 (-SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239950 (-SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4LanguageProfileChangeCaller@1@@Z @ 0x18029EB80 (-LanguageProfileChanged_@LanguageTraceLoggingTelemetry@@QEBAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z @ 0x1802D4700 (-AssignSlotToAppData@LockTdlHelper@@AEAAJ_NHULockScreenAppData@1@@Z.c)
 * Callees:
 *     TraceLoggingProviderEnabled @ 0x1800C8AA0 (TraceLoggingProviderEnabled.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this)
{
  const struct _TlgProvider_t *v1; // rcx
  char v2; // r10

  v1 = (const struct _TlgProvider_t *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 )
    return TraceLoggingProviderEnabled(v1, 0, 0LL) != 0;
  return v2;
}
