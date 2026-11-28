/*
 * XREFs of ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B2780
 * Callers:
 *     ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800147B0 (-CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakR.c)
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800A6670 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5C30 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-$InterfaceList@UIGly.c)
 *     ??0CGlyphButtonElement@@QEAA@XZ @ 0x1800B186C (--0CGlyphButtonElement@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CGlyphButtonElement@@QEAAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800B1D3C (-RuntimeClassInitialize@CGlyphButtonElement@@QEAAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@I.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CGlyphButtonElement,CGlyphButtonElement,unsigned short &,enum GlyphButtonFlags &,GlyphButtonMetrics const &,unsigned int &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
        CGlyphButtonElement **a1,
        __int16 *a2,
        int *a3,
        _OWORD *a4,
        int *a5,
        struct tagSIZE *a6,
        __int64 *a7,
        __int64 *a8)
{
  CGlyphButtonElement *v12; // rbx
  CGlyphButtonElement *v13; // rax
  volatile int *v14; // rdx
  int v15; // edi
  __int64 (__fastcall *v16)(__int64, volatile int *); // rax

  *a1 = 0LL;
  v12 = 0LL;
  v13 = (CGlyphButtonElement *)operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v12 = CGlyphButtonElement::CGlyphButtonElement(v13);
    v15 = CGlyphButtonElement::RuntimeClassInitialize((__int64)v12, *a2, *a3, a4, *a5, *a6, *a7, *a8);
    if ( v15 >= 0 )
    {
      if ( v12 )
        (*(void (__fastcall **)(CGlyphButtonElement *))(*(_QWORD *)v12 + 8LL))(v12);
      *a1 = v12;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( v12 )
  {
    v16 = *(__int64 (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v12 + 16LL);
    if ( v16 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (__int64)v12,
        v14);
    else
      ((void (__fastcall *)(CGlyphButtonElement *))v16)(v12);
  }
  return (unsigned int)v15;
}
