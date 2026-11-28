/*
 * XREFs of _CImmersiveMode::_PrepareDeferredNotifications_::_1_::dtor$1 @ 0x1801F1FA9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMode::_PrepareDeferredNotifications_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 128);
}
