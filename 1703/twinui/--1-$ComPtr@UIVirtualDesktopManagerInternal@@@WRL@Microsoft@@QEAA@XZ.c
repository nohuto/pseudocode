/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAA@XZ @ 0x18018A90C
 * Callers:
 *     _VirtualDesktopGestureWindow::VirtualDesktopGestureWindow_::_1_::dtor$1 @ 0x18048948A (_VirtualDesktopGestureWindow--VirtualDesktopGestureWindow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::~ComPtr<IVirtualDesktopManagerInternal>(
        Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(this);
}
