/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__ @ 0x180001A40
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180010F4C (--0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_CBatterySaverUsageDataSingleton__(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *a1)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CBatterySaverUsageDataSingleton__);
}
