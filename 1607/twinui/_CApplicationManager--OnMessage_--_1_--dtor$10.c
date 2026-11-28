/*
 * XREFs of _CApplicationManager::OnMessage_::_1_::dtor$10 @ 0x1801EF56C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::OnMessage_::_1_::dtor_10(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 64);
}
