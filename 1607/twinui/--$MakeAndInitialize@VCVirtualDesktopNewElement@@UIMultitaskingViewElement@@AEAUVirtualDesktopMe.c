/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180025420
 * Callers:
 *     ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180020420 (-CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFact.c)
 * Callees:
 *     ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180022B08 (-RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualD.c)
 *     ??0CVirtualDesktopNewElement@@QEAA@XZ @ 0x180022EC4 (--0CVirtualDesktopNewElement@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
        _QWORD *a1,
        const struct VirtualDesktopMetrics *a2,
        struct IVirtualDesktopItemController **a3,
        struct IDWriteTextFormat **a4,
        struct IDWriteTextFormat **a5,
        struct IDWriteFactory **a6,
        struct ISwitchThumbnailFactory **a7)
{
  CVirtualDesktopNewElement *v11; // rbx
  CVirtualDesktopNewElement *v12; // rax
  int v13; // edi

  *a1 = 0LL;
  v11 = 0LL;
  v12 = (CVirtualDesktopNewElement *)operator new(0x320uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v11 = CVirtualDesktopNewElement::CVirtualDesktopNewElement(v12);
    v13 = CVirtualDesktopNewElement::RuntimeClassInitialize(v11, a2, *a3, *a4, *a5, *a6, *a7);
    if ( v13 >= 0 )
      v13 = (**(__int64 (__fastcall ***)(CVirtualDesktopNewElement *, GUID *, _QWORD *))v11)(
              v11,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              a1);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
    (*(void (__fastcall **)(CVirtualDesktopNewElement *))(*(_QWORD *)v11 + 16LL))(v11);
  return (unsigned int)v13;
}
