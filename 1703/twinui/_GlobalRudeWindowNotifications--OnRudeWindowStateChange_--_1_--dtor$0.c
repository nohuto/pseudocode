/*
 * XREFs of _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$0 @ 0x18013D441
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 9);
}
