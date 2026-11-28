/*
 * XREFs of ?ViewVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIApplicationView@@@Z @ 0x1800657D0
 * Callers:
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180066100 (-MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskt.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x180066210 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 * Callees:
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x180065820 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::ViewVirtualDesktopChanged(
        VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *this,
        IApplicationView *pView)
{
  Microsoft::WRL::ComPtr<IApplicationView> pMethod; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> *p_pMethod; // [rsp+48h] [rbp+10h]

  p_pMethod = &pMethod;
  pMethod.ptr_ = pView;
  if ( pView )
    pView->AddRef(pView);
  return CVirtualDesktopNotifications::_QueueNotification<IApplicationView>(
           (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)((char *)this - 8),
           (HRESULT (__fastcall *)(IVirtualDesktopNotification *, IApplicationView *))pView,
           (Microsoft::WRL::ComPtr<IApplicationView>)&pMethod);
}
