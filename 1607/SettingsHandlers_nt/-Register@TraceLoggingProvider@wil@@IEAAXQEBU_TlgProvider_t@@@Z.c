/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644
 * Callers:
 *     ?Instance@AccessibilitySettingsTraceLogging@@KAPEAV1@XZ @ 0x180059E6C (-Instance@AccessibilitySettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18008D33C (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TaskbarLogging@@KAPEAV1@XZ @ 0x180091814 (-Instance@TaskbarLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800BF708 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BF7A0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800BF838 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NotificationSettingsLogging@@KAPEAV1@XZ @ 0x1800EC324 (-Instance@NotificationSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800EE7BC (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800F1F74 (-Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800F5E8C (-Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180114B84 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x18012A7A4 (-Instance@CBSWrappers@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x180134ED8 (-Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x1801792A4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18017933C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x1801AE1C4 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@PenSettingsLogging@@KAPEAV1@XZ @ 0x1801C60CC (-Instance@PenSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801DD638 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x18020901C (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x18020914C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x180226F40 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x180231AD8 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ?Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ @ 0x18023EEE4 (-Instance@InputDialTraceProvider@InputDial@@KAPEAV12@XZ.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x18026C204 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 *     ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18029E93C (-Instance@LanguageTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x1802A2B0C (-Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1802DC3B8 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ @ 0x1802E0D64 (-Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x180053DD4 (TraceLoggingRegisterEx.c)
 */

void __fastcall wil::TraceLoggingProvider::Register(
        wil::TraceLoggingProvider *this,
        const struct _TlgProvider_t *a2,
        void *a3)
{
  __int64 v4; // rax

  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = 1;
  TraceLoggingRegisterEx(a2, (TLG_PENABLECALLBACK)a2, a3);
  v4 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(wil::TraceLoggingProvider *))(v4 + 8))(this);
}
