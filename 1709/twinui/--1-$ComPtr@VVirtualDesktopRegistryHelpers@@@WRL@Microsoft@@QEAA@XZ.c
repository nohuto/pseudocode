/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DFC
 * Callers:
 *     _VirtualDesktopRegistryHelpers_CreateInstance_::_1_::dtor$0 @ 0x180112765 (_VirtualDesktopRegistryHelpers_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistryHelpers__::_1_::dtor$1 @ 0x18011277D (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDe_ea_18011277D.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::~ComPtr<VirtualDesktopRegistryHelpers>(
        Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers> *this)
{
  Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::InternalRelease(this);
}
