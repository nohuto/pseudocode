/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OemInfo__ @ 0x180001FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0COemInfo@DataModel@SystemSettings@@QEAA@XZ @ 0x180015100 (--0COemInfo@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_OemInfo__(
        SystemSettings::DataModel::COemInfo *a1)
{
  SystemSettings::DataModel::COemInfo::COemInfo(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OemInfo__);
}
