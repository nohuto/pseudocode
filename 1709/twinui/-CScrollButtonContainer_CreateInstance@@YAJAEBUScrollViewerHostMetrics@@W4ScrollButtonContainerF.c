/*
 * XREFs of ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18030C7BC
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18030C4F0 (--$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonC.c)
 */

__int64 __fastcall CScrollButtonContainer_CreateInstance(
        const ScrollViewerHostMetrics *metrics,
        ScrollButtonContainerFlags flags,
        WeakReference::IWeakReference *pHost,
        IDWriteTextFormat *pFont,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *ppv,
        void **spThis)
{
  void **v7; // rdi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  ScrollButtonContainerFlags v14; // [rsp+58h] [rbp+28h] BYREF
  WeakReference::IWeakReference *v15; // [rsp+60h] [rbp+30h] BYREF
  IDWriteTextFormat *v16; // [rsp+68h] [rbp+38h] BYREF

  v16 = pFont;
  v15 = pHost;
  v14 = flags;
  v7 = spThis;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CScrollButtonContainer,CScrollButtonContainer,ScrollViewerHostMetrics const &,enum ScrollButtonContainerFlags &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
         (CScrollButtonContainer **)&spThis,
         metrics,
         &v14,
         &v15,
         &v16,
         &pThumbnailFactory);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*spThis)(
            spThis,
            &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
            v7);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xD3u,
        "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xD2u,
      "shell\\twinui\\multitaskingview\\lib\\scrollbuttoncontainerelement.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
  return v10;
}
