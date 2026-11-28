/*
 * XREFs of ??1?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180189E40
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D7A00 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$4 @ 0x1804894BA (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::~ComPtr<ISwitchThumbnailFactory>(
        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *this)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(this);
}
