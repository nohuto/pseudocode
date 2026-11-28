/*
 * XREFs of _CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor$1 @ 0x180311B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorNotificationServiceProxy::DisplaySettingsChange_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  ObjectArrayAdapter<IApplicationView>::~ObjectArrayAdapter<IApplicationView>(a2 + 7);
}
