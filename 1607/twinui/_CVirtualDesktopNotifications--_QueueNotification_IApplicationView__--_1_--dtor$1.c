/*
 * XREFs of _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$1 @ 0x1801F264C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return ObjectArrayAdapter<IApplicationViewChangeListener>::~ObjectArrayAdapter<IApplicationViewChangeListener>(a2 + 200);
}
