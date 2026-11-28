/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x18032E0FC
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x18032E1D0 (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@A_ea_18032E1D0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopContainerElement@@QEAA@XZ @ 0x18033C15C (--0CVirtualDesktopContainerElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopContainerElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray * &,IVirtualDesktopElementFactory * &,ISwitchThumbnailFactory *>(
        IMultitaskingViewElement **ppvObject,
        VirtualDesktopMetrics *arg1,
        const Geometry::CRect *arg2,
        IObservableObjectArray **arg3,
        IVirtualDesktopElementFactory **arg4,
        ISwitchThumbnailFactory **arg5)
{
  CVirtualDesktopContainerElement *v10; // rbx
  CVirtualDesktopContainerElement *v11; // rax
  int v12; // edi
  CVirtualDesktopContainerElement *v13; // rax

  *ppvObject = 0LL;
  v10 = 0LL;
  v11 = (CVirtualDesktopContainerElement *)operator new(0x360uLL, &std::nothrow);
  if ( v11 )
  {
    CVirtualDesktopContainerElement::CVirtualDesktopContainerElement(v11);
    v10 = v13;
    v12 = CVirtualDesktopContainerElement::RuntimeClassInitialize(v13, arg1, arg2, *arg3, *arg4, *arg5);
    if ( v12 >= 0 )
      v12 = v10->QueryInterface(v10, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)ppvObject);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v10 )
    v10->Release(v10);
  return (unsigned int)v12;
}
