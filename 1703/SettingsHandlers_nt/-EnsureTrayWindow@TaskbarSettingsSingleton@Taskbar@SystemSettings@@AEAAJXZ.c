/*
 * XREFs of ?EnsureTrayWindow@TaskbarSettingsSingleton@Taskbar@SystemSettings@@AEAAJXZ @ 0x1801DE5BC
 * Callers:
 *     ?GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801DD220 (-GetValue@TaskbarAutoHide@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@PEAK@Z @ 0x1801DE614 (-GetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@P.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K@Z @ 0x1801DE77C (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@K.c)
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801DE7D8 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::EnsureTrayWindow(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  if ( !qword_1804098F0 || !IsWindow(qword_1804098F0) )
  {
    qword_1804098F0 = FindWindowW(L"Shell_TrayWnd", 0LL);
    GetWindowThreadProcessId(qword_1804098F0, &dwProcessId);
  }
  return qword_1804098F0 == 0LL ? 0x80004005 : 0;
}
