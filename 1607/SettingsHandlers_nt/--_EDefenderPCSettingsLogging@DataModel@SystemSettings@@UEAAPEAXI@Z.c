/*
 * XREFs of ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802E08A0
 * Callers:
 *     ??1?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800187D0 (--1-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180055C98 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

SystemSettings::DataModel::DefenderPCSettingsLogging *__fastcall SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
        SystemSettings::DataModel::DefenderPCSettingsLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
