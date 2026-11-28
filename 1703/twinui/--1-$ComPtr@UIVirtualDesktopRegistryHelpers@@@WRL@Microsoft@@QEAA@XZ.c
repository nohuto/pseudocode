/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B1E0
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$3 @ 0x18013F599 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::~ComPtr<IVirtualDesktopRegistryHelpers>(
        Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(this);
}
