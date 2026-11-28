/*
 * XREFs of _s_SendEventsToListeners_::_1_::dtor$1 @ 0x1801F789C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall s_SendEventsToListeners_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 56);
}
