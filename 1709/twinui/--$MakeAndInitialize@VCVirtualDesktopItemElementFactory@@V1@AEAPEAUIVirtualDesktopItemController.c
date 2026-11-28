/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x1802F70BC
 * Callers:
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F7764 (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800BB700 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x1802F73F4 (--0CVirtualDesktopItemElementFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElementFactory,CVirtualDesktopItemElementFactory,IVirtualDesktopItemController * &,IVirtualDesktopThumbnailWindowFilter * &,enum CloseButtonVisibility &>(
        CVirtualDesktopItemElementFactory **result,
        IAppLayoutItem **<args_0>,
        IAppLayoutItem **<args_1>,
        CloseButtonVisibility *<args_2>)
{
  unsigned int v6; // ebp
  CVirtualDesktopItemElementFactory *v9; // rax
  CloseButtonVisibility v10; // edi
  __int64 v11; // rax
  CVirtualDesktopItemElementFactory *v12; // rsi
  IAppLayoutItem *v13; // rdx
  IAppLayoutItem *v14; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopItemElementFactory> object; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  *result = 0LL;
  v9 = (CVirtualDesktopItemElementFactory *)operator new(0x250uLL, &std::nothrow);
  if ( v9 )
  {
    CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(v9);
    v10 = *<args_2>;
    v12 = (CVirtualDesktopItemElementFactory *)v11;
    v13 = *<args_0>;
    v14 = *<args_1>;
    object.ptr_ = (CVirtualDesktopItemElementFactory *)v11;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v11 + 520), v13);
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(&v12->_spVirtualDesktopThumbnailFilter, v14);
    v12->_closeButtonVisibility = v10;
    v12->AddRef(v12);
    *result = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
