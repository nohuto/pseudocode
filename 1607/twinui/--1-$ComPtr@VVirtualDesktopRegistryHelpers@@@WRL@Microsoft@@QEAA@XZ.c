/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@QEAA@XZ @ 0x1802779E0
 * Callers:
 *     _VirtualDesktopRegistryHelpers_CreateInstance_::_1_::dtor$0 @ 0x1801FCB29 (_VirtualDesktopRegistryHelpers_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistryHelpers__::_1_::dtor$0 @ 0x1801FCB3B (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopRegistryHelpers_VirtualDesktopRegistry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::~ComPtr<VirtualDesktopRegistryHelpers>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<VirtualDesktopRegistryHelpers>::InternalRelease(a1);
}
