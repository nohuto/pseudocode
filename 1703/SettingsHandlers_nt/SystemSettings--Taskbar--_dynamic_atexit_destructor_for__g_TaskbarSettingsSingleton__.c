/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x18004AEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
