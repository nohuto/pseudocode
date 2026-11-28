/*
 * XREFs of ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047E060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::VirtualDesktopDestroyBegin(
        VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *this,
        IAppLayoutItem *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  return CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification<IVirtualDesktop,IVirtualDesktop>(
           (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IImmersiveWindowMessageService::`vcall'{32,{flat}},
           pDesktopDestroyed,
           pDesktopFallback);
}
