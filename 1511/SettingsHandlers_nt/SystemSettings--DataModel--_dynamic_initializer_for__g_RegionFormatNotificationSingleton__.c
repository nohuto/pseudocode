/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x180001A70
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180002CD0 (--0CRegionFormatNotificationSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__(
        SystemSettings::DataModel::CRegionFormatNotificationSingleton *a1)
{
  SystemSettings::DataModel::CRegionFormatNotificationSingleton::CRegionFormatNotificationSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
