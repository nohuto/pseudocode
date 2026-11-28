/*
 * XREFs of _ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor$15 @ 0x1801F0928
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications_::_1_::dtor_15(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 200);
}
