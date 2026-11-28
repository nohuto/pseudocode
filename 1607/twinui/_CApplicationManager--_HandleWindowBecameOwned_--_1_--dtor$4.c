/*
 * XREFs of _CApplicationManager::_HandleWindowBecameOwned_::_1_::dtor$4 @ 0x1801FD445
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_HandleWindowBecameOwned_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(a2 + 64);
}
