/*
 * XREFs of ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031AC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::VirtualDesktopDestroyBegin(
        VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *pDesktopFallback)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           (VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IImmersiveWindowMessageService::`vcall'{32,{flat}},
           pDesktopDestroyed,
           pDesktopFallback);
}
