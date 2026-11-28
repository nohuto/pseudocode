/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x1800017D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x180014668 (--0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__(
        SystemSettings::DataModel::CSimPinEventListener *a1)
{
  SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
