/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAA@XZ @ 0x180161D9C
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$1 @ 0x180112AF8 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::~ComPtr<IVirtualDesktopVisibilityPolicy>(
        Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(this);
}
