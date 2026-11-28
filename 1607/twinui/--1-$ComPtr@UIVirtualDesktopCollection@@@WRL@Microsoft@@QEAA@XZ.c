/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x180277970
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$5 @ 0x1801FA0B6 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$5.c)
 *     _VirtualDesktopWindowMoveManager::_VirtualDesktopWindowMoveManager_::_1_::dtor$2 @ 0x18055170B (_VirtualDesktopWindowMoveManager--_VirtualDesktopWindowMoveManager_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::~ComPtr<IVirtualDesktopCollection>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease(a1);
}
