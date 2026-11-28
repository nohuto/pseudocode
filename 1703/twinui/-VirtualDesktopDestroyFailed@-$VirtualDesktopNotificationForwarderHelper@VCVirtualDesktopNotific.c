/*
 * XREFs of ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047E080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::VirtualDesktopDestroyFailed(
        VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *this,
        IAppLayoutItem *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  return CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification<IVirtualDesktop,IVirtualDesktop>(
           (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
           pDesktopDestroyed,
           pDesktopFallback);
}
