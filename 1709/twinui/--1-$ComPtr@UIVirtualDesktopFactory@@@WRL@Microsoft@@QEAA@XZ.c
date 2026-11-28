/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DA4
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$2 @ 0x180112B04 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$2.c)
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$6 @ 0x180112B34 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::~ComPtr<IVirtualDesktopFactory>(
        Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(this);
}
