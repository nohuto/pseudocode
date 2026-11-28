/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803017B4
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@AEAPEAUIObservableObjectArray@@AEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x180301884 (--$MakeAndInitialize@VCVirtualDesktopContainerElement@@UIMultitaskingViewElement@@A_ea_180301884.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopContainerElement@@QEAA@XZ @ 0x18030FC10 (--0CVirtualDesktopContainerElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180310FB0 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopContainerElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray * &,IVirtualDesktopElementFactory * &,ISwitchThumbnailFactory *>(
        IMultitaskingViewElement **result,
        VirtualDesktopMetrics *<args_0>,
        const Geometry::CRect *<args_1>,
        IObservableObjectArray **<args_2>,
        IVirtualDesktopElementFactory **<args_3>,
        ISwitchThumbnailFactory **<args_4>)
{
  CVirtualDesktopContainerElement *v10; // rax
  int v11; // edi
  CVirtualDesktopContainerElement *v12; // rax
  CVirtualDesktopContainerElement *v13; // rbx

  *result = 0LL;
  v10 = (CVirtualDesktopContainerElement *)operator new(0x368uLL, &std::nothrow);
  if ( v10 )
  {
    CVirtualDesktopContainerElement::CVirtualDesktopContainerElement(v10);
    v13 = v12;
    v11 = CVirtualDesktopContainerElement::RuntimeClassInitialize(
            v12,
            <args_0>,
            <args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>);
    if ( v11 >= 0 )
      v11 = v13->QueryInterface(v13, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)result);
    if ( v13 )
      v13->Release(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
