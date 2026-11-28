/*
 * XREFs of ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800147B0
 * Callers:
 *     ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x18001415C (-RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButton.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x180024AA8 (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCGlyphButtonElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800411C0 (-InternalRelease@-$ComPtr@VCGlyphButtonElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewButtonElement@@U?$InterfaceList@UIGlyphButton@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A5CA0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewButtonElement@@U-_ea_1800A5CA0.c)
 *     ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800B2780 (--$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement_CreateInstance(
        __int16 a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        _QWORD *a9)
{
  _QWORD *v9; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 (__fastcall *v13)(_QWORD *, GUID *, _QWORD *); // rax
  int Interface; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int16 v20; // [rsp+60h] [rbp+20h] BYREF
  int v21; // [rsp+68h] [rbp+28h] BYREF
  int v22; // [rsp+78h] [rbp+38h] BYREF

  v22 = a4;
  v21 = a2;
  v20 = a1;
  v9 = a9;
  a9 = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<CGlyphButtonElement>::InternalRelease(&a9);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CGlyphButtonElement,CGlyphButtonElement,unsigned short &,enum GlyphButtonFlags &,GlyphButtonMetrics const &,unsigned int &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
          (unsigned int)&a9,
          (unsigned int)&v20,
          (unsigned int)&v21,
          a3,
          (__int64)&v22,
          (__int64)&a5,
          (__int64)&a6,
          (__int64)&a7);
  v12 = v11;
  if ( v11 < 0 )
  {
    v16 = (unsigned int)v11;
    v17 = 210LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      (const char *)v16,
      v18);
    goto LABEL_5;
  }
  v13 = *(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*a9;
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewButtonElement,Microsoft::WRL::Details::InterfaceList<IGlyphButton,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  a9,
                  &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                  v9);
  else
    Interface = v13(a9, &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d, v9);
  v12 = Interface;
  if ( Interface < 0 )
  {
    v16 = (unsigned int)Interface;
    v17 = 211LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<CGlyphButtonElement>::InternalRelease(&a9);
  return v12;
}
