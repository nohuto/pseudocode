/*
 * XREFs of ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F7820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F6FA4 (--$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopM.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateElementForObject(
        CVirtualDesktopItemElementFactory *this,
        IUnknown *punk,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *riid,
        void **ppv)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IDWriteTextFormat *ptr; // rax
  HRESULT v11; // eax
  HRESULT v12; // eax
  Microsoft::WRL::ComPtr<IVirtualDesktopItem> spItem; // [rsp+50h] [rbp-1h] BYREF
  IDWriteTextFormat *v15; // [rsp+58h] [rbp+7h] BYREF
  IDWriteTextFormat *v16; // [rsp+60h] [rbp+Fh] BYREF
  IDWriteFactory2 *v17; // [rsp+68h] [rbp+17h] BYREF
  IVirtualDesktopThumbnailWindowFilter *v18; // [rsp+70h] [rbp+1Fh] BYREF
  IVirtualDesktopItemController *v19; // [rsp+78h] [rbp+27h] BYREF
  IVirtualDesktopItem *v20; // [rsp+80h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+57h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+B8h] [rbp+67h] BYREF
  ISwitchThumbnailFactory *v23; // [rsp+C0h] [rbp+6Fh] BYREF

  v23 = pThumbnailFactory;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v8 = punk->QueryInterface(punk, &GUID_8335a836_e567_41a4_8778_62f004524ceb, (void **)&spItem);
  v9 = v8;
  if ( v8 >= 0 )
  {
    ptr = this->_spCloseButtonFont.ptr_;
    spElement.ptr_ = 0LL;
    v15 = ptr;
    v16 = this->_spVirtualDesktopItemFont.ptr_;
    v17 = this->_spDWriteFactory.ptr_;
    v18 = this->_spVirtualDesktopThumbnailFilter.ptr_;
    v19 = this->_spVirtualDesktopItemController.ptr_;
    v20 = spItem.ptr_;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
            &spElement.ptr_,
            &this->_metrics,
            &this->_closeButtonVisibility,
            &v20,
            &v19,
            &v18,
            &v17,
            &v16,
            &v15,
            &v23);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = spElement.ptr_->QueryInterface(spElement.ptr_, riid, ppv);
      v9 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xA3u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xA2u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x95u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return v9;
}
