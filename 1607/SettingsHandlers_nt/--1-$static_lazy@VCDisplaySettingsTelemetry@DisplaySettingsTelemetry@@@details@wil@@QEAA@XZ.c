/*
 * XREFs of ??1?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800187D0
 * Callers:
 *     ??__Fwrapper@?1??Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ@YAXXZ @ 0x1800473E0 (--__Fwrapper@-1--Instance@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@KAPEAV12@XZ@YAXXZ.c)
 * Callees:
 *     ??_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802E08A0 (--_EDefenderPCSettingsLogging@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<DisplaySettingsTelemetry::CDisplaySettingsTelemetry>::~static_lazy<DisplaySettingsTelemetry::CDisplaySettingsTelemetry>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`DisplaySettingsTelemetry::CDisplaySettingsTelemetry::Instance'::`2'::wrapper,
             1u,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)SystemSettings::DataModel::DefenderPCSettingsLogging::`vector deleting destructor'(
                             (SystemSettings::DataModel::DefenderPCSettingsLogging *)Context,
                             0);
  }
  return result;
}
