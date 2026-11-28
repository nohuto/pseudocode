/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180277AC4
 * Callers:
 *     _CVirtualDesktopManager_CreateInstance_::_1_::dtor$0 @ 0x1801FA9B6 (_CVirtualDesktopManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopNotification_____ptr64_&___ptr64_IVirtualDesktopForegroundPolicy_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FCE5C (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtu.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopManager>::~ComPtr<CVirtualDesktopManager>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(a1);
}
