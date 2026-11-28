/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180323D6C
 * Callers:
 *     ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180324710 (-CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbna.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CVirtualDesktopItemElement@@QEAA@XZ @ 0x180324028 (--0CVirtualDesktopItemElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18033021C (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
        IMultitaskingViewElement **ppvObject,
        VirtualDesktopMetrics *arg1,
        CloseButtonVisibility *arg2,
        IVirtualDesktopItem **arg3,
        IVirtualDesktopItemController **arg4,
        IVirtualDesktopThumbnailWindowFilter **arg5,
        IDWriteFactory **arg6,
        IDWriteTextFormat **arg7,
        IDWriteTextFormat **arg8,
        ISwitchThumbnailFactory **arg9)
{
  CVirtualDesktopItemElement *v14; // rbx
  CVirtualDesktopItemElement *v15; // rax
  int v16; // edi
  CVirtualDesktopItemElement *v17; // rax

  *ppvObject = 0LL;
  v14 = 0LL;
  v15 = (CVirtualDesktopItemElement *)operator new(0x390uLL, &std::nothrow);
  if ( v15 )
  {
    CVirtualDesktopItemElement::CVirtualDesktopItemElement(v15);
    v14 = v17;
    v16 = CVirtualDesktopItemElement::RuntimeClassInitialize(
            v17,
            arg1,
            *arg2,
            *arg3,
            *arg4,
            *arg5,
            *arg6,
            *arg7,
            *arg8,
            *arg9);
    if ( v16 >= 0 )
      v16 = v14->QueryInterface(v14, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, (void **)ppvObject);
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v14 )
    v14->Release(v14);
  return (unsigned int)v16;
}
