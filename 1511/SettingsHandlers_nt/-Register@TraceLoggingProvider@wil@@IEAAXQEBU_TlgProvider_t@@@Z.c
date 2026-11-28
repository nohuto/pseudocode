/*
 * XREFs of ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028
 * Callers:
 *     ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x18005B4EC (-Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TaskbarLogging@@KAPEAV1@XZ @ 0x180065014 (-Instance@TaskbarLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NetworkUxLogging@@KAPEAV1@XZ @ 0x180094374 (-Instance@NetworkUxLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800C2F48 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800C2FE0 (-Instance@DisplaySettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ @ 0x1800C3078 (-Instance@HandlersBaseTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@NotificationSettingsLogging@@KAPEAV1@XZ @ 0x1800E597C (-Instance@NotificationSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800E76A8 (-Instance@SoftLandingLogging@@KAPEAV1@XZ.c)
 *     ?Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800EAB04 (-Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800EEC6C (-Instance@SpeechPlatformSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x18010C2C8 (-Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CBSWrappers@@KAPEAV1@XZ @ 0x18011DA08 (-Instance@CBSWrappers@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ @ 0x1801280D8 (-Instance@LanguageFeaturesOnDemandSettings@@KAPEAV1@XZ.c)
 *     ?Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ @ 0x18014EEB4 (-Instance@PersonalizeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@ThemeSettingsLogging@@KAPEAV1@XZ @ 0x18014EF4C (-Instance@ThemeSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x18016119C (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?Instance@CPPIInternarLogger@@KAPEAV1@XZ @ 0x180173340 (-Instance@CPPIInternarLogger@@KAPEAV1@XZ.c)
 *     ?Instance@SurfaceHubSettingsHandlersLogger@@KAPEAV1@XZ @ 0x1801733D8 (-Instance@SurfaceHubSettingsHandlersLogger@@KAPEAV1@XZ.c)
 *     ?Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ @ 0x180183254 (-Instance@CorpDeviceManagementSettingsLogging@@KAPEAV1@XZ.c)
 *     ?Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ @ 0x1801B1108 (-Instance@FlightSettingsTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x1801DD14C (-Instance@OtherUsersPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1801DD1E4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@UserPageLogging@@KAPEAV1@XZ @ 0x1801DD27C (-Instance@UserPageLogging@@KAPEAV1@XZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x1801F90C0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x1801FF964 (-Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18022CF4C (-Instance@LanguageTraceLogging@@KAPEAV1@XZ.c)
 *     ?Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ @ 0x180230E64 (-Instance@LanguageComponentsInstallerTelemetryProvider@@KAPEAV1@XZ.c)
 *     ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x180270A18 (-Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     TraceLoggingRegisterEx @ 0x18001DFC4 (TraceLoggingRegisterEx.c)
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
