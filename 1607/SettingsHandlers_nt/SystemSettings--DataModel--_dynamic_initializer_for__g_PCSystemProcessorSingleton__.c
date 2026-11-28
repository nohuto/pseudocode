/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__ @ 0x180001FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x18000E398 (--0CPCSystemProcessorSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_PCSystemProcessorSingleton__(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *a1)
{
  SystemSettings::DataModel::CPCSystemProcessorSingleton::CPCSystemProcessorSingleton(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PCSystemProcessorSingleton__);
}
