/*
 * XREFs of ??1?$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2B0
 * Callers:
 *     _VirtualDesktopPinnedAppsHandler_CreateInstance_::_1_::dtor$0 @ 0x18013B78A (_VirtualDesktopPinnedAppsHandler_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedAppsHandler_IVirtualDesktopManagerPrivate_____ptr64_&___ptr64_IVirtualDesktopRegistryHelpers_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013B796 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedAppsHandler_IV.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::~ComPtr<VirtualPinnedAppsHandler>(
        Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler> *this)
{
  Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::InternalRelease(this);
}
