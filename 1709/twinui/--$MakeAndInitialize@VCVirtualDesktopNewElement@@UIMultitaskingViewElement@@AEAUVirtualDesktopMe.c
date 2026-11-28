/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F7170
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F7260 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVir_ea_1802F7260.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x1802F749C (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@W4VirtualDesktopButtonType@@PEAUISwitchThumbnailFactory@@@Z @ 0x1803054D8 (-RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualD.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,enum VirtualDesktopButtonType &,ISwitchThumbnailFactory * &>(
        IMultitaskingViewElement **result,
        VirtualDesktopMetrics *<args_0>,
        IVirtualDesktopItemController **<args_1>,
        IDWriteTextFormat **<args_2>,
        IDWriteTextFormat **<args_3>,
        IDWriteFactory **<args_4>,
        VirtualDesktopButtonType *<args_5>,
        ISwitchThumbnailFactory **<args_6>)
{
  CVirtualDesktopNewElement *v12; // rax
  int v13; // edi
  CVirtualDesktopNewElement *v14; // rax
  CVirtualDesktopNewElement *v15; // rbx

  *result = 0LL;
  v12 = (CVirtualDesktopNewElement *)operator new(0x338uLL, &std::nothrow);
  if ( v12 )
  {
    CVirtualDesktopNewElement::CVirtualDesktopNewElement(v12);
    v15 = v14;
    v13 = CVirtualDesktopNewElement::RuntimeClassInitialize(
            v14,
            <args_0>,
            *<args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>,
            *<args_5>,
            *<args_6>);
    if ( v13 >= 0 )
      v13 = v15->QueryInterface(v15, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)result);
    if ( v15 )
      v15->Release(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
