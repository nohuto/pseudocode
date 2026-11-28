/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyFriendlyNameHelperSingleton__ @ 0x1800019E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800168C0 (--0CAppThrottlePolicyFriendlyNameHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_CAppThrottlePolicyFriendlyNameHelperSingleton__(
        SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper *a1)
{
  SystemSettings::DataModel::CAppThrottlePolicyFriendlyNameHelper::CAppThrottlePolicyFriendlyNameHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CAppThrottlePolicyFriendlyNameHelperSingleton__);
}
