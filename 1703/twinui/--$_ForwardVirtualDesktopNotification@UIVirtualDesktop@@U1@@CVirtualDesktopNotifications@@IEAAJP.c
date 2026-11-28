/*
 * XREFs of ??$_ForwardVirtualDesktopNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x18047D8D0
 * Callers:
 *     ?CurrentVirtualDesktopChanged@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047DFD0 (-CurrentVirtualDesktopChanged@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifi.c)
 *     ?VirtualDesktopDestroyBegin@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047E060 (-VirtualDesktopDestroyBegin@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifica.c)
 *     ?VirtualDesktopDestroyFailed@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047E080 (-VirtualDesktopDestroyFailed@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotific.c)
 *     ?VirtualDesktopDestroyed@?$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotifications@@@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18047E0A0 (-VirtualDesktopDestroyed@-$VirtualDesktopNotificationForwarderHelper@VCVirtualDesktopNotificatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x18047DAB0 (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall CVirtualDesktopNotifications::_ForwardVirtualDesktopNotification<IVirtualDesktop,IVirtualDesktop>(
        CVirtualDesktopNotifications *this,
        HRESULT (__fastcall *pMethod)(IVirtualDesktopNotification *this, IVirtualDesktop *, IVirtualDesktop *),
        IAppLayoutItem *<pArgs_0>,
        IVirtualDesktop *<pArgs_1>)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop> v8; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+68h] [rbp+20h] BYREF

  v8.ptr_ = <pArgs_1>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v8);
  v9.ptr_ = <pArgs_0>;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  return CVirtualDesktopNotifications::_QueueNotification<IVirtualDesktop,IVirtualDesktop>(
           this,
           pMethod,
           (Microsoft::WRL::ComPtr<IVirtualDesktop>)&v9,
           (Microsoft::WRL::ComPtr<IVirtualDesktop>)&v8);
}
