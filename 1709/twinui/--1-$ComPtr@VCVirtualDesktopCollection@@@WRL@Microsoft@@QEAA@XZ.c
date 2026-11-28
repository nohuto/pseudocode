/*
 * XREFs of ??1?$ComPtr@VCVirtualDesktopCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x180161E04
 * Callers:
 *     _CVirtualDesktopCollection_CreateInstance_::_1_::dtor$0 @ 0x18011498F (_CVirtualDesktopCollection_CreateInstance_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CVirtualDesktopCollection_CVirtualDesktopCollection_IVirtualDesktopFactory_____ptr64_&___ptr64_IVirtualDesktopPersistence_____ptr64_&___ptr64_bool_&___ptr64__::_1_::dtor$2 @ 0x1801149C3 (_Microsoft--WRL--Details--MakeAndInitialize_CVirtualDesktopCollection_CVirtualDeskt_ea_1801149C3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::~ComPtr<CVirtualDesktopCollection>(
        Microsoft::WRL::ComPtr<CVirtualDesktopCollection> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopCollection>::InternalRelease(this);
}
