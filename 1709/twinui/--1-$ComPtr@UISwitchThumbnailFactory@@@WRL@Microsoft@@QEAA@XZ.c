/*
 * XREFs of ??1?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180160B94
 * Callers:
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$4 @ 0x18044CFD9 (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::~ComPtr<ISwitchThumbnailFactory>(
        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *this)
{
  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease(this);
}
