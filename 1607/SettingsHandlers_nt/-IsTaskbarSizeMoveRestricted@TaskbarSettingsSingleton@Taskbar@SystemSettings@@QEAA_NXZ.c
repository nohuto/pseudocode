/*
 * XREFs of ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x180225DB0
 * Callers:
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180225A10 (-get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x180225A60 (-get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsTaskbarSizeMoveRestricted(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
           L"LockTaskbar");
}
