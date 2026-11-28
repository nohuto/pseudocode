/*
 * XREFs of ??1?$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E7C
 * Callers:
 *     _VirtualDesktopPinnedAppsHandler_CreateInstance_::_1_::dtor$0 @ 0x180112741 (_VirtualDesktopPinnedAppsHandler_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedAppsHandler_IVirtualDesktopManagerPrivate_____ptr64_&___ptr64_IVirtualDesktopRegistryHelpers_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$2 @ 0x180112759 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedA_ea_180112759.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::~ComPtr<VirtualPinnedAppsHandler>(
        Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler> *this)
{
  Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::InternalRelease(this);
}
