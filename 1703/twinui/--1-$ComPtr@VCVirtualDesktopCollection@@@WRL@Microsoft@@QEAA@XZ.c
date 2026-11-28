/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x18018B238
 * Callers:
 *     _CVirtualDesktopCollection_CreateInstance_::_1_::dtor$0 @ 0x180140EBC (_CVirtualDesktopCollection_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopCollection_CVirtualDesktopCollection_IVirtualDesktopFactory_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_bool_&___ptr64__::_1_::dtor$0 @ 0x180140EC8 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopCollection_CVirtualDesktopCollection_.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::~ComPtr<CVirtualDesktopCollection>(
        Microsoft::WRL::ComPtr<CVirtualDesktopCollection> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease(this);
}
