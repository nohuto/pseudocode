/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801B14F8
 * Callers:
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B0410 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B0470 (-SetValue@ShoulderTap@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B05A0 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B0810 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B0850 (-SetValue@TaskbarPeople@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801B0870 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ @ 0x18002AD90 (-EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800645B4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B1268 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 *     ?Notify@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TaskbarSettingsNotification@Taskbar@3@@Z @ 0x1801B1434 (-Notify@-$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@Syst.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  int v5; // eax
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx
  unsigned int v7; // esi
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  unsigned __int32 v13; // eax
  __int64 v14; // rdx
  LSTATUS v15; // ebx
  __int64 v16; // rdx
  WPARAM v17; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *pvData; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+38h] BYREF

  pvData = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x55,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v7;
  }
  if ( !a2 )
  {
    v17 = 2LL;
    goto LABEL_27;
  }
  v9 = a2 - 1;
  if ( !v9 )
  {
    v17 = 4LL;
LABEL_27:
    SendMessageW(qword_1803BC618, 0x5CAu, v17, a3);
    return 0LL;
  }
  v10 = v9 - 3;
  if ( !v10 )
  {
    LODWORD(pvData) = a3 != 0;
    v15 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MMTaskbarEnabled",
            4u,
            &pvData,
            4u);
    if ( v15 >= 0 )
    {
      v20 = 0;
LABEL_24:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Notify(
        (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
        &v20);
      return 0LL;
    }
    v16 = 99LL;
    goto LABEL_22;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    LODWORD(pvData) = a3 != 0;
    v13 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSmallIcons",
            4u,
            &pvData,
            4u);
    if ( v13 )
    {
      v14 = 109LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v14,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v13);
    }
    v20 = 1;
    goto LABEL_24;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v15 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureMyPeopleSettingsBroker(v6);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1803BC628 + 32LL))(qword_1803BC628, a3);
      if ( v15 >= 0 )
        return 0LL;
      v16 = 121LL;
    }
    else
    {
      v16 = 120LL;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  if ( v12 == 1 )
  {
    LODWORD(pvData) = a3 != 0;
    v13 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
            L"ShoulderTap",
            4u,
            &pvData,
            4u);
    if ( v13 )
    {
      v14 = 128LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v14,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v13);
    }
    v20 = 3;
    goto LABEL_24;
  }
  return 0LL;
}
