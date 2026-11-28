/*
 * XREFs of ??1?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x180275880
 * Callers:
 *     _VirtualDesktopGestureWindow::Initialize_::_1_::dtor$1 @ 0x1805577F2 (_VirtualDesktopGestureWindow--Initialize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDCompBatcher>::~ComPtr<IDCompBatcher>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(a1);
}
