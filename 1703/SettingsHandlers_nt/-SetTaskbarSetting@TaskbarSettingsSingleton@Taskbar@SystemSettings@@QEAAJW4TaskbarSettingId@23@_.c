/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DE7D8
 * Callers:
 *     ?SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DD940 (-SetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DDA20 (-SetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DDC90 (-SetValue@TaskbarLock@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z @ 0x1801DDCD0 (-SetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x1801DE470 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DE5BC (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned __int8 a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v8; // ebx
  int v9; // ebx
  unsigned __int32 v10; // eax
  LSTATUS v11; // eax
  unsigned __int32 v12; // ebx
  WPARAM v13; // r8
  unsigned int *v14; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *pvData; // [rsp+60h] [rbp+20h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  pvData = a1;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x47,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  if ( !a2 )
  {
    v13 = 2LL;
    goto LABEL_16;
  }
  v8 = a2 - 1;
  if ( !v8 )
  {
    v13 = 4LL;
LABEL_16:
    SendMessageW(qword_1804098F0, 0x5CAu, v13, a3);
    return 0LL;
  }
  v9 = v8 - 3;
  if ( !v9 )
  {
    LODWORD(pvData) = a3 != 0;
    v11 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"MMTaskbarEnabled",
            4u,
            &pvData,
            4u);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x55,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
        (const char *)(unsigned int)v11);
      return v12;
    }
    v17 = 0;
    goto LABEL_13;
  }
  if ( v9 == 1 )
  {
    LODWORD(pvData) = a3 != 0;
    v10 = SHSetValueW(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            L"TaskbarSmallIcons",
            4u,
            &pvData,
            4u);
    if ( v10 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x5F,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
               (const char *)v10);
    v17 = 1;
LABEL_13:
    v14 = (unsigned int *)&v17;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
      (__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton,
      &v14);
  }
  return 0LL;
}
