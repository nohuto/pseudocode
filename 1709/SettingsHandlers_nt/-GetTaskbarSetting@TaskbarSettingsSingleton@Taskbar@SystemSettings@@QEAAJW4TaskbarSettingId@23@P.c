/*
 * XREFs of ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801B12C0
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801AF4C0 (-EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801B1268 (-EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ.c)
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
  unsigned int v10; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  v5 = SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x91,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\taskbar\\lib\\taskbar.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = a2 - 2;
  if ( !v8 )
  {
    v9 = SendMessageW(qword_1803BC618, 0x5CAu, 5uLL, 0LL);
    v10 = 3;
    goto LABEL_7;
  }
  if ( v8 == 1 )
  {
    v9 = SendMessageW(qword_1803BC618, 0x5CAu, 7uLL, 0LL);
    v10 = 4;
LABEL_7:
    if ( v9 > v10 )
      v9 = v10;
    *a3 = v9;
  }
  return 0LL;
}
