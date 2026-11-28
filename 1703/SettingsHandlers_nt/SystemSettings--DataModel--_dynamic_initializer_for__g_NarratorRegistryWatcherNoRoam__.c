/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x1800017B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180012F2C (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_1804042F0,
    L"Software\\Microsoft\\Narrator\\NoRoam");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
