/*
 * XREFs of ?SetAlwaysShowAllIconsState@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800E6088
 * Callers:
 *     ?SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E6310 (-SetValue@CTrayEnabledToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetAlwaysShowAllIconsState(
        RTL_SRWLOCK *this,
        __int64 a2)
{
  char v2; // di
  int InitResult; // eax
  int v4; // ebx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rbx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  SRWLock = this;
  v2 = a2;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(
                 &SystemSettings::NotificationsDataModel::g_TraySettingsSingleton,
                 a2);
  v4 = InitResult;
  if ( InitResult < 0 )
  {
    v5 = (unsigned int)InitResult;
    v6 = 36LL;
LABEL_3:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)v5);
    return (unsigned int)v4;
  }
  v8 = qword_1803A2698;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(qword_1803A2698 + 16), &SRWLock);
  v9 = (*(__int64 (__fastcall **)(_QWORD, bool))(**(_QWORD **)(v8 + 32) + 48LL))(*(_QWORD *)(v8 + 32), v2 == 0);
  v4 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      166LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v9);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 < 0 )
  {
    v5 = (unsigned int)v4;
    v6 = 37LL;
    goto LABEL_3;
  }
  return 0LL;
}
