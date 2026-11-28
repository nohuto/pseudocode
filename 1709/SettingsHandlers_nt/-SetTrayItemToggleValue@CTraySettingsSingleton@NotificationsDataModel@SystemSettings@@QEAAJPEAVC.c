/*
 * XREFs of ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800B404C
 * Callers:
 *     ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B2DC0 (-DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800B1BBC (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@No.c)
 *     ??0?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B1E30 (--0-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800B28A8 (--1SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800B43D8 (-StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@Sys.c)
 *     ?Stop@?$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800B4844 (-Stop@-$ActivityBase@VNotificationSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2,
        char a3)
{
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v6; // rbx
  WCHAR *v7; // rsi
  int v8; // ebx
  int v9; // eax
  int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPCWSTR v13[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v13[1] = (LPCWSTR)-2LL;
  LOBYTE(v11[0]) = a3;
  wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"SysTrayIconToggle");
  v14[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *)v14);
  _m_prefetchw(&dword_1803B8C64);
  v4 = dword_1803B8C64;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange(&dword_1803B8C64, v4, v4);
  }
  while ( v5 != v4 );
  if ( !v4 )
  {
LABEL_12:
    wil::ActivityBase<NotificationSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
    v8 = 0;
    goto LABEL_13;
  }
  *((_DWORD *)a2 + 16) = (LOBYTE(v11[0]) != 0) + 1;
  v6 = qword_1803B8C58;
  v7 = (WCHAR *)((char *)qword_1803B8C58 + 16);
  AcquireSRWLockExclusive((PSRWLOCK)qword_1803B8C58 + 2);
  v13[2] = v7;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v6 + 4) + 40LL))(
         *((_QWORD *)v6 + 4),
         ((unsigned __int64)a2 + 32) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64));
  if ( v7 )
    ReleaseSRWLockExclusive((PSRWLOCK)v7);
  if ( v8 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::CTrayAppInfo *, HSTRING *))(*(_QWORD *)a2 + 64LL))(
           a2,
           &string);
    if ( v9 >= 0 )
    {
      v13[0] = WindowsGetStringRawBuffer(string, 0LL);
      SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
        (__int64)v14,
        v13,
        (__int64)v11);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        57LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v9);
    }
    WindowsDeleteString(string);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x35,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v8);
LABEL_13:
  SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::~SysTrayIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *)v14);
  return (unsigned int)v8;
}
