/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__ @ 0x1800014B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z @ 0x180015F78 (--0CInBoxATStateWatcher@DataModel@SystemSettings@@QEAA@JPEAVCAccRegistryWatcher@12@@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRunningStateWatcher__()
{
  SystemSettings::DataModel::CInBoxATStateWatcher::CInBoxATStateWatcher(
    (SystemSettings::DataModel::CInBoxATStateWatcher *)&unk_180403D90,
    2,
    (struct SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180403CD0);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRunningStateWatcher__);
}
