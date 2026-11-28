/*
 * XREFs of _lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_ @ 0x180039A00
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1800396EC (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 *     ??_G?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1800399A0 (--_G-$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     _CVirtualDesktopNotifications::_QueueNotification_IVirtualDesktop_IVirtualDesktop__::_1_::dtor$3 @ 0x1801F4475 (_CVirtualDesktopNotifications--_QueueNotification_IVirtualDesktop_IVirtualDesktop__--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_4bd34def60fc0d95429f025c90b410ea_::__lambda_4bd34def60fc0d95429f025c90b410ea_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a1 + 24);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a1 + 16);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(a1 + 8);
}
