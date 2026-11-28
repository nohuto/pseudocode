/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B2B8
 * Callers:
 *     _CVirtualDesktop_CreateInstance_::_1_::dtor$0 @ 0x180140D68 (_CVirtualDesktop_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktop_CVirtualDesktop_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180140D74 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktop_CVirtualDesktop_IVirtualDesktopVisib.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApplicationViewCollection_____ptr64_&___ptr64_IImmersiveApplicationNotificationService_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x180255BA4 (_Microsoft--WRL--Details--MakeAndInitialize_EnterpriseChromeManager_EnterpriseChromeManager_IApp.c)
 *     _EnterpriseChromeManager_CreateInstance_::_1_::dtor$0 @ 0x180256501 (_EnterpriseChromeManager_CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktop>::~ComPtr<CVirtualDesktop>(
        Microsoft::WRL::ComPtr<CVirtualDesktop> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktop>::InternalRelease(this);
}
