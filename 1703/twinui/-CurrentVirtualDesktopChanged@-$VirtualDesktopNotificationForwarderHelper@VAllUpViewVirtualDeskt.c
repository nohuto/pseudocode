/*
 * XREFs of ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VAllUpViewVirtualDesktopNotificationServiceProxy@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180318E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy>::CurrentVirtualDesktopChanged(
        VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *this,
        IVirtualDesktop *pDesktopOld,
        IVirtualDesktop *pDesktopNew)
{
  return AllUpViewVirtualDesktopNotificationServiceProxy::_ForwardVirtualDesktopNotification<IVirtualDesktop *,IVirtualDesktop *>(
           (VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IVirtualDesktop *, IVirtualDesktop *)) IVirtualDesktopNotification::`vcall'{64,{flat}},
           pDesktopOld,
           pDesktopNew);
}
