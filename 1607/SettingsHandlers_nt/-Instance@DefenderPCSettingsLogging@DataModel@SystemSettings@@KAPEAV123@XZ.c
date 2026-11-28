/*
 * XREFs of ?Instance@DefenderPCSettingsLogging@DataModel@SystemSettings@@KAPEAV123@XZ @ 0x180231AD8
 * Callers:
 *     ??$WindowsDefenderOfflineFailedToRun@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXAEAJ@Z @ 0x18022FB58 (--$WindowsDefenderOfflineFailedToRun@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@.c)
 *     ??$WindowsDefenderUIFailedToOpen@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXAEAJ@Z @ 0x18022FBE0 (--$WindowsDefenderUIFailedToOpen@AEAJ@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXA.c)
 *     ?AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180230588 (-AutomaticSampleSubmissionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802305F8 (-AutomaticSampleSubmissionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180230668 (-CloudProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802306D8 (-CloudProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?EnhancedNotificationsOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x18023117C (-EnhancedNotificationsOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?EnhancedNotificationsON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1802311EC (-EnhancedNotificationsON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180231B70 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180231C60 (-Invoke@CDefenderWDO@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?PassiveSideBySideOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231EF0 (-PassiveSideBySideOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?PassiveSideBySideON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231F60 (-PassiveSideBySideON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180231FD0 (-RealTimeProtectionOFF@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x180232040 (-RealTimeProtectionON@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18005A644 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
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
    Context = qword_180457980;
    qword_180457980[0] = &SystemSettings::DataModel::DefenderPCSettingsLogging::`vftable';
    qword_180457998 = (__int64)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180457980,
      (const struct _TlgProvider_t *)&`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      qword_180457980);
  }
  return (struct SystemSettings::DataModel::DefenderPCSettingsLogging *)Context;
}
