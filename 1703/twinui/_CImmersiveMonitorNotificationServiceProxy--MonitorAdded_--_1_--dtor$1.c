/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor$1 @ 0x180311C3D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::MonitorAdded_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 7);
}
