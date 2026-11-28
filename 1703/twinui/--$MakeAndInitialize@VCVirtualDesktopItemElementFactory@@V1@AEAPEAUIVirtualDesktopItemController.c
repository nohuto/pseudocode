/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElementFactory@@V1@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopItemElementFactory@@AEAPEAUIVirtualDesktopItemController@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAW4CloseButtonVisibility@@@Z @ 0x180323E88
 * Callers:
 *     ?CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@W4CloseButtonVisibility@@AEBU_GUID@@PEAPEAX@Z @ 0x1803244A8 (-CVirtualDesktopItemElementFactory_CreateInstance@@YAJPEAUIVirtualDesktopItemController@@PEAUIVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x18009FFF0 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800F0F78 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopItemElementFactory@@QEAA@XZ @ 0x180324170 (--0CVirtualDesktopItemElementFactory@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElementFactory,CVirtualDesktopItemElementFactory,IVirtualDesktopItemController * &,IVirtualDesktopThumbnailWindowFilter * &,enum CloseButtonVisibility &>(
        CVirtualDesktopItemElementFactory **ppvObject,
        IAppLayoutItem **arg1,
        IAppLayoutItem **arg2,
        CloseButtonVisibility *arg3)
{
  unsigned int v4; // ebp
  CVirtualDesktopItemElementFactory *v9; // rax
  CloseButtonVisibility v10; // edi
  __int64 v11; // rax
  CVirtualDesktopItemElementFactory *v12; // rsi
  IAppLayoutItem *v13; // rdx
  IAppLayoutItem *v14; // rbx
  Microsoft::WRL::ComPtr<CVirtualDesktopItemElementFactory> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CVirtualDesktopItemElementFactory *)operator new(0x240uLL, &std::nothrow);
  if ( v9 )
  {
    CVirtualDesktopItemElementFactory::CVirtualDesktopItemElementFactory(v9);
    v10 = *arg3;
    v12 = (CVirtualDesktopItemElementFactory *)v11;
    v13 = *arg1;
    v14 = *arg2;
    object.ptr_ = (CVirtualDesktopItemElementFactory *)v11;
    Microsoft::WRL::ComPtr<IStream>::operator=((Microsoft::WRL::ComPtr<IUIAutomationElement> *)(v11 + 520), v13);
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(&v12->_spVirtualDesktopThumbnailFilter, v14);
    v12->_closeButtonVisibility = v10;
    v12->AddRef(v12);
    *ppvObject = v12;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v4;
}
