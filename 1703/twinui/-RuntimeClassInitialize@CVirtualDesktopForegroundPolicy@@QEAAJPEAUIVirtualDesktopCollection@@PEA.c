/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopForegroundPolicy@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x180075F94
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopDefaultForegroundHandler@@@Z @ 0x1800BD7A0 (--$MakeAndInitialize@VCVirtualDesktopForegroundPolicy@@V1@AEAPEAUIVirtualDesktopCollection@@AEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180076818 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180076898 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180076994 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopForegroundPolicy::RuntimeClassInitialize(
        CVirtualDesktopForegroundPolicy *this,
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopDefaultForegroundHandler *pDefaultForegroundHandler)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> v8; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&this->_spDesktopCollection, pDesktopCollection);
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&this->_spVisibilityPolicy, pVisibilityPolicy);
  if ( this->_spDefaultForegroundHandler.ptr_ != pDefaultForegroundHandler )
  {
    if ( pDefaultForegroundHandler )
      pDefaultForegroundHandler->AddRef(pDefaultForegroundHandler);
    v8.ptr_ = (IVirtualDesktopFactory *)this->_spDefaultForegroundHandler.ptr_;
    this->_spDefaultForegroundHandler.ptr_ = pDefaultForegroundHandler;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v8);
  }
  return 0LL;
}
