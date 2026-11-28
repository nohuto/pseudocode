/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ @ 0x180277940
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$1 @ 0x1801FA086 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$1.c)
 *     _VirtualDesktopWindowMoveManager::_VirtualDesktopWindowMoveManager_::_1_::dtor$4 @ 0x18055172B (_VirtualDesktopWindowMoveManager--_VirtualDesktopWindowMoveManager_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::~ComPtr<IVirtualDesktopVisibilityPolicy>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(a1);
}
