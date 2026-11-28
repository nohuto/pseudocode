/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__ @ 0x180002430
 * Callers:
 *     <none>
 * Callees:
 *     ??0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x180015C68 (--0LockdownSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_LockdownSingleton__(
        SystemSettings::DataModel::LockdownSingleton *a1)
{
  SystemSettings::DataModel::LockdownSingleton::LockdownSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_LockdownSingleton__);
}
