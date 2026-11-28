/*
 * XREFs of ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AD10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::VirtualDesktopDestroyFailed(
        VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           (VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IMultitaskingViewVisibilityService::`vcall'{40,{flat}},
           pDesktopDestroyed,
           pDesktopFallback);
}
