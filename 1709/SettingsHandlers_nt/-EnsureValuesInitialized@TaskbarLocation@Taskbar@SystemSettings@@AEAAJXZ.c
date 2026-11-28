/*
 * XREFs of ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF4C0
 * Callers:
 *     ?EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF3A0 (-EnsureInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801AFB40 (-GetValue@MultimonEnabled@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801B12C0 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::EnsureValuesInitialized(
        SystemSettings::Taskbar::TaskbarLocation *this)
{
  SystemSettings::Taskbar::MultimonEnabled *v2; // rcx
  int TaskbarSetting; // edi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 380) )
  {
    TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(this, 2LL, &v9);
    if ( TaskbarSetting < 0 )
    {
      v4 = 784LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v4,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\settings.cpp",
        (const char *)(unsigned int)TaskbarSetting);
      return (unsigned int)TaskbarSetting;
    }
    v6 = v9;
    *((_DWORD *)this + 94) = 3;
    *((_DWORD *)this + 93) = v6;
    if ( SystemSettings::Taskbar::MultimonEnabled::GetValue(v2) )
    {
      TaskbarSetting = SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(v7, 3LL, &v9);
      if ( TaskbarSetting < 0 )
      {
        v4 = 790LL;
        goto LABEL_4;
      }
      *((_DWORD *)this + 94) = v9;
    }
    *((_BYTE *)this + 380) = 1;
  }
  return 0LL;
}
