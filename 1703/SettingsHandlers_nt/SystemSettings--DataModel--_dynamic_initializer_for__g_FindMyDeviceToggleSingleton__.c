/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__ @ 0x180002640
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x1800151F4 (--0CLocationSyncEnabledSingleton@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_FindMyDeviceToggleSingleton__(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *a1,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel::CLocationSyncEnabledSingleton::CLocationSyncEnabledSingleton(a1, a2);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_FindMyDeviceToggleSingleton__);
}
