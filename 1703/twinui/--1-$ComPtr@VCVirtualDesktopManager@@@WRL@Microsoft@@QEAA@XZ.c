/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B298
 * Callers:
 *     _CVirtualDesktopManager_CreateInstance_::_1_::dtor$0 @ 0x18013F671 (_CVirtualDesktopManager_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtualDesktopCollection_____ptr64_&___ptr64_IVirtualDesktopVisibilityPolicy_____ptr64_&___ptr64_IVirtualDesktopNotification_____ptr64_&___ptr64_IVirtualDesktopForegroundPolicy_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_IVirtualDesktopLock_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801411E5 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopManager_CVirtualDesktopManager_IVirtu.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopManager>::~ComPtr<CVirtualDesktopManager>(
        Microsoft::WRL::ComPtr<CVirtualDesktopManager> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopManager>::InternalRelease(this);
}
