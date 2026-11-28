/*
 * XREFs of _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$0 @ 0x18013FD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitor::SubscribeToServices_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 11);
}
