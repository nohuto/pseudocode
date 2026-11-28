/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E64
 * Callers:
 *     _CVirtualDesktopManager_CreateInstance_::_1_::dtor$0 @ 0x180114A20 (_CVirtualDesktopManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopNotification_____ptr64_&___ptr64_IVirtualDesktopForegroundPolicy_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x180114A38 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopM_ea_180114A38.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopManager>::~ComPtr<CVirtualDesktopManager>(
        Microsoft::WRL::ComPtr<CVirtualDesktopManager> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(this);
}
