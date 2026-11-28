/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_licensingDataLock__ @ 0x180001540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_licensingDataLock__()
{
  InitializeCriticalSectionEx(&SystemSettings::DataModel::g_licensingDataLock, 0, 0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_licensingDataLock__);
}
