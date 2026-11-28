/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180001440
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800121E4 (--0CMouseCursorHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__(
        SystemSettings::DataModel::CMouseCursorHelper *a1)
{
  SystemSettings::DataModel::CMouseCursorHelper::CMouseCursorHelper(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
