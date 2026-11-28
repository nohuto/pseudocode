/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x180047A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::~CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
