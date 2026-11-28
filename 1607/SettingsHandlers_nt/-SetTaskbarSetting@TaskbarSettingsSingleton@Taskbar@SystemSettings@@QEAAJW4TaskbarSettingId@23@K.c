/*
 * XREFs of ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x180225E34
 * Callers:
 *     ?SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180225320 (-SetValue@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@Z @ 0x180225B3C (--$QueueTask@V_lambda_f538123c65f2852fce8cc86dd9a5d72d_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180225C5C (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::SetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        __int64 a2,
        int a3)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v6 = v4;
  if ( v4 >= 0 )
  {
    DWORD2(v8) = a3;
    *(_QWORD *)&v8 = &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
    Windows::Internal::ComTaskPool::QueueTask<_lambda_f538123c65f2852fce8cc86dd9a5d72d_>(v5, &v8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
