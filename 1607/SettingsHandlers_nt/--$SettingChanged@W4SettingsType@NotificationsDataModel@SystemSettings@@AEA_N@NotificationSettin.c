/*
 * XREFs of ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EA978
 * Callers:
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800ED250 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800EF0B0 (-SetValue@SoftLandingToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800EC29C (-Instance@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@.c)
 *     ?SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEBAXW4SettingsType@23@_N@Z @ 0x1800ED2FC (-SettingChanged_@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEB.c)
 */

char __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
        unsigned int *a1,
        _BYTE *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  char result; // al
  __int64 v6; // r8
  __int64 v7; // rcx

  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
  result = wil::TraceLoggingProvider::IsEnabled_(v4);
  if ( result )
  {
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::Instance();
    LOBYTE(v6) = *a2;
    return SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged_(v7, *a1, v6);
  }
  return result;
}
