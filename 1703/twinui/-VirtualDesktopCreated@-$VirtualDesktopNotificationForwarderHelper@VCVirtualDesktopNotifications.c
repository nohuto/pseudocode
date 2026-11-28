/*
 * XREFs of ?VirtualDesktopCreated@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18047E010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18047D95C (--$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNot.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications>::VirtualDesktopCreated(
        VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *this,
        IVirtualDesktop *pDesktop)
{
  Windows::Internal::IComPoolTask *v3; // rdx
  Microsoft::WRL::ComPtr<IVirtualDesktop> pMethod; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> *p_pMethod; // [rsp+48h] [rbp+10h]

  p_pMethod = &pMethod;
  pMethod.ptr_ = pDesktop;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&pMethod);
  return CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop>(
           (VirtualDesktopNotificationForwarderHelper<CVirtualDesktopNotifications> *)((char *)this - 8),
           v3,
           (Microsoft::WRL::ComPtr<IVirtualDesktop>)&pMethod);
}
