/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OptionalFeaturesDataLock__ @ 0x1800189F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OptionalFeaturesDataLock__()
{
  DeleteCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
}
