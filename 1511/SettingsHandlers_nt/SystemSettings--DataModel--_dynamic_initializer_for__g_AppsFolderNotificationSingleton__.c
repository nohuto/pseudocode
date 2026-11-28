/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180001F20
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180003F30 (--0CAppsFolderNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__(
        SystemSettings::DataModel::CAppsFolderNotificationSingleton *a1)
{
  SystemSettings::DataModel::CAppsFolderNotificationSingleton::CAppsFolderNotificationSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
