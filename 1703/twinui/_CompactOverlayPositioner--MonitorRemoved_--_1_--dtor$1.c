/*
 * XREFs of _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$1 @ 0x180204DD1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::MonitorRemoved_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 9);
}
