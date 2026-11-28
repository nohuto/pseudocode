/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__ @ 0x180001EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ @ 0x18000C77C (--0CSimPinEventListener@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int __fastcall SystemSettings::DataModel::_dynamic_initializer_for__g_SimPinEventListener__(
        SystemSettings::DataModel::CSimPinEventListener *a1)
{
  SystemSettings::DataModel::CSimPinEventListener::CSimPinEventListener(a1);
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__);
}
