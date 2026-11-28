/*
 * XREFs of ??1?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180189CFC
 * Callers:
 *     _VirtualDesktopGestureWindow::Initialize_::_1_::dtor$1 @ 0x18048B871 (_VirtualDesktopGestureWindow--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IDCompBatcher>::~ComPtr<IDCompBatcher>(
        Microsoft::WRL::ComPtr<IDCompBatcher> *this)
{
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(this);
}
