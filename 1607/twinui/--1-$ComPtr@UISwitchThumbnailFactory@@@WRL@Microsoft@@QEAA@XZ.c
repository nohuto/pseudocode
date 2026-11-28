/*
 * XREFs of ??1?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180275958
 * Callers:
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$3 @ 0x1805552B2 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$3.c)
 *     _VirtualDesktopGestureWindow::_VirtualDesktopGestureWindow_::_1_::dtor$3 @ 0x1805554DF (_VirtualDesktopGestureWindow--_VirtualDesktopGestureWindow_--_1_--dtor$3.c)
 *     _VirtualDesktopGestureContext::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180555B5D (_VirtualDesktopGestureContext--_scalar_deleting_destructor__--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::~ComPtr<ISwitchThumbnailFactory>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(a1);
}
