/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180323F44
 * Callers:
 *     ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1803248A0 (-CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFact.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x180324214 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180331C04 (-RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualD.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
        IMultitaskingViewElement **ppvObject,
        VirtualDesktopMetrics *arg1,
        IVirtualDesktopItemController **arg2,
        IDWriteTextFormat **arg3,
        IDWriteTextFormat **arg4,
        IDWriteFactory **arg5,
        ISwitchThumbnailFactory **arg6)
{
  CVirtualDesktopNewElement *v11; // rbx
  CVirtualDesktopNewElement *v12; // rax
  int v13; // edi
  CVirtualDesktopNewElement *v14; // rax

  *ppvObject = 0LL;
  v11 = 0LL;
  v12 = (CVirtualDesktopNewElement *)operator new(0x320uLL, &std::nothrow);
  if ( v12 )
  {
    CVirtualDesktopNewElement::CVirtualDesktopNewElement(v12);
    v11 = v14;
    v13 = CVirtualDesktopNewElement::RuntimeClassInitialize(v14, arg1, *arg2, *arg3, *arg4, *arg5, *arg6);
    if ( v13 >= 0 )
      v13 = v11->QueryInterface(v11, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)ppvObject);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
    v11->Release(v11);
  return (unsigned int)v13;
}
