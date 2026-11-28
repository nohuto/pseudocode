/*
 * XREFs of ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x18022430C
 * Callers:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1802241E0 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180224850 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180225CBC (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  int TaskbarSetting; // eax
  SystemSettings::Taskbar::MultimonEnabled *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // rdx
  int v7; // eax
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 364) )
  {
    TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2LL, &v10);
    v4 = TaskbarSetting;
    if ( TaskbarSetting < 0 )
    {
      v5 = 665LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)TaskbarSetting);
      return v4;
    }
    v7 = v10;
    *((_DWORD *)this + 90) = 3;
    *((_DWORD *)this + 89) = v7;
    if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v3) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v8, 3LL, &v10);
      v4 = TaskbarSetting;
      if ( TaskbarSetting < 0 )
      {
        v5 = 671LL;
        goto LABEL_4;
      }
      *((_DWORD *)this + 90) = v10;
    }
    *((_BYTE *)this + 364) = 1;
  }
  return 0LL;
}
