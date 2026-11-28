/*
 * XREFs of ??_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z @ 0x1801B0590
 * Callers:
 *     ??1?$static_lazy@VDefenderPCSettingsTelemetry@DataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x18000D19C (--1-$static_lazy@VDefenderPCSettingsTelemetry@DataModel@SystemSettings@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D1E4 (--1-$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18000D2E8 (--1-$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D3FC (--1-$static_lazy@VCorpDeviceManagementSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D444 (--1-$static_lazy@VImeSettingsTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D48C (--1-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D4D4 (--1-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VSpeechPlatformSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D584 (--1-$static_lazy@VSpeechPlatformSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ @ 0x18000D5CC (--1-$static_lazy@VHandlersBaseTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$static_lazy@VBatterySaverSettingsDesktopTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18000D614 (--1-$static_lazy@VBatterySaverSettingsDesktopTelemetryClass@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18004E870 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

ImeSettingsTraceLoggingTelemetry *__fastcall ImeSettingsTraceLoggingTelemetry::`scalar deleting destructor'(
        ImeSettingsTraceLoggingTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
