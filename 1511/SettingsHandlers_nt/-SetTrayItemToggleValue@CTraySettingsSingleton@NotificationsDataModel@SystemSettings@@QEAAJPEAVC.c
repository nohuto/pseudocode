/*
 * XREFs of ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800E6164
 * Callers:
 *     ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800E5290 (-DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180088FBC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAAX$$QEAPEBGAEA_N@Z @ 0x1800E44D8 (--$SystrayIconSettingToggled@PEBGAEA_N@SysTrayIconToggle@NotificationSettingsTelemetry@Notificat.c)
 *     ??1SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x1800E4E7C (--1SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAA@X.c)
 *     ?Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ @ 0x1800E5A14 (-Instance@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@KAPEAV123@XZ.c)
 *     ?StartActivity@SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800E6498 (-StartActivity@SysTrayIconToggle@NotificationSettingsTelemetry@NotificationsDataModel@SystemSett.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2,
        char a3)
{
  struct SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry *v4; // rax
  __int64 v5; // rdx
  int InitResult; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rax
  int v12; // eax
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-D8h] BYREF
  UINT32 length; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v18[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  LOBYTE(v14) = a3;
  v4 = SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v18,
    *((_QWORD *)v4 + 1),
    (__int64)"SysTrayIconToggle");
  v18[0] = &SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::`vftable';
  SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::StartActivity((SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle *)v18);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
                 v5);
  v7 = InitResult;
  if ( InitResult < 0 )
  {
    v8 = (unsigned int)InitResult;
    v9 = 45LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)v8);
    goto LABEL_12;
  }
  *((_DWORD *)a2 + 16) = ((_BYTE)v14 != 0) + 1;
  v10 = qword_1803A2698;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(qword_1803A2698 + 16), &SRWLock);
  v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v10 + 32) + 40LL))(
         *(_QWORD *)(v10 + 32),
         (char *)a2 + 32);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 47LL;
    goto LABEL_7;
  }
  v11 = *(_QWORD *)a2;
  length = 0;
  v12 = (*(__int64 (__fastcall **)(struct SystemSettings::NotificationsDataModel::CTrayAppInfo *, HSTRING *))(v11 + 64))(
          a2,
          &string);
  if ( v12 >= 0 )
  {
    SRWLock = (PSRWLOCK)WindowsGetStringRawBuffer(string, &length);
    SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::SystrayIconSettingToggled<unsigned short const *,bool &>(
      (__int64)v18,
      (__int64)&SRWLock,
      (__int64)&v14);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      52LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v12);
  }
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, 0);
  v7 = 0;
LABEL_12:
  SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle::~SysTrayIconToggle((SystemSettings::NotificationsDataModel::NotificationSettingsTelemetry::SysTrayIconToggle *)v18);
  return (unsigned int)v7;
}
