/*
 * XREFs of _CApplicationManager::_HandleMonitorChanged_::_1_::dtor$5 @ 0x1801EEF5E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_HandleMonitorChanged_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 168);
}
