/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180001360
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E8B0 (--0CMouseKeySettingHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__(
        SystemSettings::DataModel::CMouseKeySettingHelper *a1)
{
  SystemSettings::DataModel::CMouseKeySettingHelper::CMouseKeySettingHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
