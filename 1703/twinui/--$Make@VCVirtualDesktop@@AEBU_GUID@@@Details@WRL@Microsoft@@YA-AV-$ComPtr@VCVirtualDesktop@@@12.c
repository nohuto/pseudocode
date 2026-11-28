/*
 * XREFs of ??$Make@VCVirtualDesktop@@AEBU_GUID@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVirtualDesktop@@@12@AEBU_GUID@@@Z @ 0x1800BAF90
 * Callers:
 *     ?CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@0PEAPEAX@Z @ 0x1800BAEC0 (-CVirtualDesktop_CreateInstance@@YAJAEBU_GUID@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtual.c)
 * Callees:
 *     ??0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z @ 0x180066774 (--0CVirtualDesktop@@QEAA@AEBU_GUID@@@Z.c)
 *     ?Attach@?$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z @ 0x180075E2C (-Attach@-$ComPtr@VCVirtualDesktop@@@WRL@Microsoft@@QEAAXPEAVCVirtualDesktop@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<CVirtualDesktop> *__fastcall Microsoft::WRL::Details::Make<CVirtualDesktop,_GUID const &>(
        Microsoft::WRL::ComPtr<CVirtualDesktop> *result,
        const _GUID *arg1)
{
  CVirtualDesktop *v4; // rax
  CVirtualDesktop *v5; // rax

  result->ptr_ = 0LL;
  v4 = (CVirtualDesktop *)operator new(0x48uLL, &std::nothrow);
  if ( v4 )
  {
    CVirtualDesktop::CVirtualDesktop(v4, arg1);
    Microsoft::WRL::ComPtr<CVirtualDesktop>::Attach(result, v5);
  }
  return result;
}
