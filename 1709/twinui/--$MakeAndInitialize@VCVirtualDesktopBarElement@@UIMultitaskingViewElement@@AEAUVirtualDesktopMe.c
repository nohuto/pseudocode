/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F4198
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopBarElement@@QEAA@XZ @ 0x1802F4268 (--0CVirtualDesktopBarElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180301C2C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
        IMultitaskingViewElement **result,
        VirtualDesktopMetrics *<args_0>,
        const Geometry::CRect *<args_1>,
        IObservableObjectArray **<args_2>,
        IVirtualDesktopElementFactory **<args_3>,
        ISwitchThumbnailFactory **<args_4>)
{
  CVirtualDesktopBarElement *v10; // rax
  int v11; // edi
  CVirtualDesktopBarElement *v12; // rax
  CVirtualDesktopBarElement *v13; // rbx

  *result = 0LL;
  v10 = (CVirtualDesktopBarElement *)operator new(0x310uLL, &std::nothrow);
  if ( v10 )
  {
    CVirtualDesktopBarElement::CVirtualDesktopBarElement(v10);
    v13 = v12;
    v11 = CVirtualDesktopBarElement::RuntimeClassInitialize(v12, <args_0>, <args_1>, *<args_2>, *<args_3>, *<args_4>);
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
