/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180001A70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ @ 0x18000D98C (--0CTrayEnabledSingleton@NotificationsDataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__(
        SystemSettings::NotificationsDataModel::CTrayEnabledSingleton *a1)
{
  SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::CTrayEnabledSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
