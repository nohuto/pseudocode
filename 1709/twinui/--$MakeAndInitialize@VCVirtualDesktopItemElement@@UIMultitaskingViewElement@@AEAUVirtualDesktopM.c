/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F6FA4
 * Callers:
 *     ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F7820 (-CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbna.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopItemElement@@QEAA@XZ @ 0x1802F72AC (--0CVirtualDesktopItemElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x1803039FC (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
        IMultitaskingViewElement **result,
        VirtualDesktopMetrics *<args_0>,
        CloseButtonVisibility *<args_1>,
        IVirtualDesktopItem **<args_2>,
        IVirtualDesktopItemController **<args_3>,
        IVirtualDesktopThumbnailWindowFilter **<args_4>,
        IDWriteFactory **<args_5>,
        IDWriteTextFormat **<args_6>,
        IDWriteTextFormat **<args_7>,
        ISwitchThumbnailFactory **<args_8>)
{
  CVirtualDesktopItemElement *v14; // rax
  int v15; // edi
  CVirtualDesktopItemElement *v16; // rax
  CVirtualDesktopItemElement *v17; // rbx

  *result = 0LL;
  v14 = (CVirtualDesktopItemElement *)operator new(0x3A8uLL, &std::nothrow);
  if ( v14 )
  {
    CVirtualDesktopItemElement::CVirtualDesktopItemElement(v14);
    v17 = v16;
    v15 = CVirtualDesktopItemElement::RuntimeClassInitialize(
            v16,
            <args_0>,
            *<args_1>,
            *<args_2>,
            *<args_3>,
            *<args_4>,
            *<args_5>,
            *<args_6>,
            *<args_7>,
            *<args_8>);
    if ( v15 >= 0 )
      v15 = v17->QueryInterface(v17, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)result);
    if ( v17 )
      v17->Release(v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
