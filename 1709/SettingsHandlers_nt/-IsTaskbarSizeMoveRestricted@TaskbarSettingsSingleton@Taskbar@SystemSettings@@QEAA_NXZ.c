/*
 * XREFs of ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801B140C
 * Callers:
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B0FC0 (-get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801B1010 (-get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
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
