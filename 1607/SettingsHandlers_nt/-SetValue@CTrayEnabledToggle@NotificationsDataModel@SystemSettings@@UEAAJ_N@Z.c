/*
 * XREFs of ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800ED250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180065010 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800EA978 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     ?SetAlwaysShowAllIconsState@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800ECFD8 (-SetAlwaysShowAllIconsState@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJ_.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayEnabledToggle::SetValue(RTL_SRWLOCK *this, char a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = a2;
  v3 = SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetAlwaysShowAllIconsState(this, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    byte_18044E648 = a2 == 0;
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>((__int64)&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
    v8 = 2;
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SettingChanged<enum SystemSettings::NotificationsDataModel::SettingsType,bool &>(
      &v8,
      &v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
