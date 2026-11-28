/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopBarElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEBUCRect@Geometry@@$$QEAPEAUIObservableObjectArray@@$$QEAPEAUIVirtualDesktopElementFactory@@$$QEAPEAUISwitchThumbnailFactory@@@Z @ 0x1803211E4
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D7A00 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopBarElement@@QEAA@XZ @ 0x1803212B8 (--0CVirtualDesktopBarElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18032E53C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopBarElement,IMultitaskingViewElement,VirtualDesktopMetrics &,Geometry::CRect const &,IObservableObjectArray *,IVirtualDesktopElementFactory *,ISwitchThumbnailFactory *>(
        IMultitaskingViewElement **ppvObject,
        VirtualDesktopMetrics *arg1,
        const Geometry::CRect *arg2,
        IObservableObjectArray **arg3,
        IVirtualDesktopElementFactory **arg4,
        ISwitchThumbnailFactory **arg5)
{
  CVirtualDesktopBarElement *v10; // rbx
  CVirtualDesktopBarElement *v11; // rax
  int v12; // edi
  CVirtualDesktopBarElement *v13; // rax

  *ppvObject = 0LL;
  v10 = 0LL;
  v11 = (CVirtualDesktopBarElement *)operator new(0x300uLL, &std::nothrow);
  if ( v11 )
  {
    CVirtualDesktopBarElement::CVirtualDesktopBarElement(v11);
    v10 = v13;
    v12 = CVirtualDesktopBarElement::RuntimeClassInitialize(v13, arg1, arg2, *arg3, *arg4, *arg5);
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
