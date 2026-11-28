/*
 * XREFs of _lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_ @ 0x18054B474
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z @ 0x18054B338 (--$_QueueNotification@UIVirtualDesktop@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNot.c)
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop__::_1_::dtor$2 @ 0x18054B455 (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop__--_1_--dtor$2.c)
 *     ??_E?$CTaskWrapper@V_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18054B5A0 (--_E-$CTaskWrapper@V_lambda_ea3e2324cb69334d5f10e9c06bb422bf_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_ea3e2324cb69334d5f10e9c06bb422bf_::__lambda_ea3e2324cb69334d5f10e9c06bb422bf_(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)(a1 + 8));
}
