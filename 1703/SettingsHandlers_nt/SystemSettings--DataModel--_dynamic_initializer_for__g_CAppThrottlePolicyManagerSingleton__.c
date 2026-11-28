/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyManagerSingleton__ @ 0x180001A00
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ @ 0x180016434 (--0CAppThrottlePolicyManager@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyManagerSingleton__(
        SystemSettings::DataModel::CAppThrottlePolicyManager *a1)
{
  SystemSettings::DataModel::CAppThrottlePolicyManager::CAppThrottlePolicyManager(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CAppThrottlePolicyManagerSingleton__);
}
