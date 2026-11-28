/*
 * XREFs of ??1?$ComPtr@VVirtualPinnedAppsHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B00
 * Callers:
 *     _VirtualDesktopPinnedAppsHandler_CreateInstance_::_1_::dtor$0 @ 0x1801FCE2C (_VirtualDesktopPinnedAppsHandler_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedAppsHandler_IVirtualDesktopManagerPrivate_____ptr64_&___ptr64_IVirtualDesktopRegistryHelpers_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FCE3E (_Microsoft--WRL--Details--MakeAndInitialize_VirtualPinnedAppsHandler_VirtualPinnedAppsHandler_IV.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::~ComPtr<VirtualPinnedAppsHandler>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<VirtualPinnedAppsHandler>::InternalRelease(a1);
}
