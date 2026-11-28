/*
 * XREFs of ?CGlyphButtonElement_CreateInstance@@YAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18033522C
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@6PEAUISwitchThumbnailFactory@@@Z @ 0x18033021C (-RuntimeClassInitialize@CVirtualDesktopItemElement@@QEAAJAEBUVirtualDesktopMetrics@@W4CloseButto.c)
 *     ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x180339178 (-RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButton.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F7E04 (--$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement_CreateInstance(
        wchar_t glyph,
        GlyphButtonFlags flags,
        const GlyphButtonMetrics *metrics,
        unsigned int accessibleNameId,
        WeakReference::IWeakReference *pButtonHost,
        IDWriteTextFormat *pFont,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *ppv,
        void **spThis)
{
  void **v9; // rdi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  HRESULT v13; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  wchar_t arg1; // [rsp+60h] [rbp+20h] BYREF
  GlyphButtonFlags arg2; // [rsp+68h] [rbp+28h] BYREF
  unsigned int arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = accessibleNameId;
  arg2 = flags;
  arg1 = glyph;
  v9 = spThis;
  spThis = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CGlyphButtonElement,CGlyphButtonElement,unsigned short &,enum GlyphButtonFlags &,GlyphButtonMetrics const &,unsigned int &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
          (CGlyphButtonElement **)&spThis,
          &arg1,
          &arg2,
          metrics,
          &arg4,
          &pButtonHost,
          &pFont,
          &pThumbnailFactory);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*spThis)(
            spThis,
            &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
            v9);
    v12 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD3u,
        "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
        v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD2u,
      "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v12;
}
