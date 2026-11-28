/*
 * XREFs of ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800B83DC
 * Callers:
 *     ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B7030 (-DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B1E30 (--0-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B4844 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800B6580 (--$SystemIconSettingToggled@PEBGAEA_N@SystemIconToggle@NotificationSettingsDesktopTelemetry@Noti.c)
 *     ??1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B6D68 (--1SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@.c)
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800B7360 (-GetInitResult@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800B8558 (-SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z.c)
 *     ?StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800B8604 (-StartActivity@SystemIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
        SystemSettings::NotificationsDataModel::SystemSettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2,
        bool a3)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  int InitResult; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  bool v10[8]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPCWSTR v12[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v13[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v12[1] = (LPCWSTR)-2LL;
  v10[0] = a3;
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v13,
    (__int64)"SystemIconToggle");
  v13[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v13);
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(v4);
  v6 = InitResult;
  if ( InitResult < 0 )
  {
    v7 = 29LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
    goto LABEL_10;
  }
  InitResult = SystemSettings::NotificationsDataModel::TrayScaInfo::SetTrayScaIconState(a2, v10[0]);
  v6 = InitResult;
  if ( InitResult < 0 )
  {
    v7 = 30LL;
    goto LABEL_5;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::TrayScaInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL))(
         a2,
         &string);
  if ( v8 >= 0 )
  {
    v12[0] = WindowsGetStringRawBuffer(string, 0LL);
    SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::SystemIconSettingToggled<unsigned short const *,bool &>(
      (__int64)v13,
      v12,
      (__int64)v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      34LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v13);
  v6 = 0;
  WindowsDeleteString(string);
  string = 0LL;
LABEL_10:
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle::~SystemIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SystemIconToggle *)v13);
  return v6;
}
