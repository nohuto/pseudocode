/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B230
 * Callers:
 *     _VirtualDesktopRegistryHelpers_CreateInstance_::_1_::dtor$0 @ 0x18013B7AE (_VirtualDesktopRegistryHelpers_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistryHelpers__::_1_::dtor$0 @ 0x18013B7BA (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::~ComPtr<VirtualDesktopRegistryHelpers>(
        Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::InternalRelease(this);
}
