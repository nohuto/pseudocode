/*
 * XREFs of ??1?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DAC
 * Callers:
 *     _CVirtualDesktopComponent::RuntimeClassInitialize_::_1_::dtor$3 @ 0x180112B10 (_CVirtualDesktopComponent--RuntimeClassInitialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::~ComPtr<IVirtualDesktopRegistryHelpers>(
        Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease(this);
}
