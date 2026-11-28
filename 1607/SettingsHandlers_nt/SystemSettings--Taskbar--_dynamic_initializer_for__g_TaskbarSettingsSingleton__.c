/*
 * XREFs of SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x1800021D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180014A48 (--0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *a1)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__);
}
