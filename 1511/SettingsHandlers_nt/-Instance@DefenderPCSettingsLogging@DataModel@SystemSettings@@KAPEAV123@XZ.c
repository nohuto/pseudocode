/*
 * XREFs of ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x1801FF964
 * Callers:
 *     ?AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE528 (-AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE64C (-AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE770 (-CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FE894 (-CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FFC04 (-RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801FFD28 (-RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 * Callees:
 *     atexit @ 0x18000E36C (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005D028 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SystemSettings::DataModel::DefenderPCSettingsLogging *SystemSettings::DataModel::DefenderPCSettingsLogging::Instance(
        void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    Context = qword_1803A7190;
    qword_1803A7190[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803A71A8 = (__int64)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803A7190,
      (const struct _TlgProvider_t *)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      qword_1803A7190);
  }
  return (struct SystemSettings::DataModel::DefenderPCSettingsLogging *)Context;
}
