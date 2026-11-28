/*
 * XREFs of ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x180225CBC
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x18022430C (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Clamp@K@@YAKAEBK00@Z @ 0x180225B20 (--$Clamp@K@@YAKAEBK00@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x180225C5C (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::GetTaskbarSetting(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1,
        int a2,
        unsigned int *a3)
{
  int v5; // eax
  unsigned int v6; // edi
  int v8; // ebx
  unsigned int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a1;
  *a3 = 0;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = a2 - 2;
  if ( !v8 )
  {
    v9 = SendMessageW(qword_180451990, 0x5CAu, 5uLL, 0LL);
    LODWORD(v11) = 3;
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    v9 = SendMessageW(qword_180451990, 0x5CAu, 7uLL, 0LL);
    LODWORD(v11) = 4;
LABEL_7:
    v12 = 0;
    *a3 = v9;
    *a3 = Clamp<unsigned long>(a3, &v12, (unsigned int *)&v11);
  }
  return 0LL;
}
