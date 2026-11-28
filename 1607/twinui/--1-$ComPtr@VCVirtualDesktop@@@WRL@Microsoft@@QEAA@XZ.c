/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x180277B0C
 * Callers:
 *     _CVirtualDesktop_CreateInstance_::_1_::dtor$0 @ 0x1801FC033 (_CVirtualDesktop_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktop_CVirtualDesktop_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FC045 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktop_CVirtualDesktop_IVirtualDesktopVisib.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection_____ptr64_&___ptr64_IImmersiveApplicationNotificationService_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803519EF (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApp.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x1803523B5 (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CVirtualDesktop>::~ComPtr<CVirtualDesktop>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(a1);
}
