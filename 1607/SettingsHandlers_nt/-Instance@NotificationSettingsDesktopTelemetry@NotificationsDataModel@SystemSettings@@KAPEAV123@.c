/*
 * XREFs of ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800EC29C
 * Callers:
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EA978 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 * Callees:
 *     atexit @ 0x180019718 (atexit.c)
 *     ??1Completer@?$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@@details@wil@@QEAA@XZ @ 0x1800EB5AC (--1Completer@-$static_lazy@VNotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSe.c)
 */

struct SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry *SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance(
        void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v2 = 0;
    Context = &qword_1804572A8;
    v1 = &`SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance'::`2'::wrapper;
    qword_1804572A8 = (__int64)&SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::`vftable';
    wil::details::static_lazy<SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry>::Completer::~Completer((__int64)&v1);
  }
  return (struct SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry *)Context;
}
