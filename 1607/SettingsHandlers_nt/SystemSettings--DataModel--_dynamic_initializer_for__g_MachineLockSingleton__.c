/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MachineLockSingleton__ @ 0x180002170
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMachineLockSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E558 (--0CMachineLockSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_MachineLockSingleton__(
        SystemSettings::DataModel::CMachineLockSingleton *a1)
{
  SystemSettings::DataModel::CMachineLockSingleton::CMachineLockSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MachineLockSingleton__);
}
