/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAA@XZ @ 0x180274620
 * Callers:
 *     _CAppViewManager::_GetMostRecentlyUsedViewForApp_::_1_::dtor$3 @ 0x1801F2BF4 (_CAppViewManager--_GetMostRecentlyUsedViewForApp_--_1_--dtor$3.c)
 *     _CAppViewManager::_GetVirtualDesktopForPendingActivation_::_1_::dtor$3 @ 0x1802A180F (_CAppViewManager--_GetVirtualDesktopForPendingActivation_--_1_--dtor$3.c)
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$11 @ 0x180542564 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$11.c)
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$0 @ 0x180555282 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$0.c)
 *     _VirtualDesktopGestureWindow::_VirtualDesktopGestureWindow_::_1_::dtor$0 @ 0x1805554AF (_VirtualDesktopGestureWindow--_VirtualDesktopGestureWindow_--_1_--dtor$0.c)
 *     _VirtualDesktopGestureContext::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180555B31 (_VirtualDesktopGestureContext--_scalar_deleting_destructor__--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::~ComPtr<IVirtualDesktopManagerInternal>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(a1);
}
