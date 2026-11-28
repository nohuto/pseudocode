/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x180001480
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z @ 0x180012F2C (--0CAccRegistryWatcher@DataModel@SystemSettings@@QEAA@PEBG@Z.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  SystemSettings::DataModel::CAccRegistryWatcher::CAccRegistryWatcher(
    (SystemSettings::DataModel::CAccRegistryWatcher *)&unk_180403CD0,
    L"Software\\Microsoft\\Osk");
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
