/*
 * XREFs of ?CreateElementForObject@CVirtualDesktopItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180324710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@PEAUIVirtualDesktopItem@@PEAUIVirtualDesktopItemController@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIDWriteFactory2@@PEAUIDWriteTextFormat@@PEAU9@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@AEAW4CloseButtonVisibility@@$$QEAPEAUIVirtualDesktopItem@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIVirtualDesktopThumbnailWindowFilter@@$$QEAPEAUIDWriteFactory2@@$$QEAPEAUIDWriteTextFormat@@7AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180323D6C (--$MakeAndInitialize@VCVirtualDesktopItemElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopM.c)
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
  IDWriteTextFormat *arg8; // [rsp+58h] [rbp+7h] BYREF
  IDWriteTextFormat *arg7; // [rsp+60h] [rbp+Fh] BYREF
  IDWriteFactory2 *arg6; // [rsp+68h] [rbp+17h] BYREF
  IVirtualDesktopThumbnailWindowFilter *arg5; // [rsp+70h] [rbp+1Fh] BYREF
  IVirtualDesktopItemController *arg4; // [rsp+78h] [rbp+27h] BYREF
  IVirtualDesktopItem *arg3; // [rsp+80h] [rbp+2Fh] BYREF
  void *retaddr; // [rsp+A8h] [rbp+57h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+B8h] [rbp+67h] BYREF
  ISwitchThumbnailFactory *arg9; // [rsp+C0h] [rbp+6Fh] BYREF

  arg9 = pThumbnailFactory;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v8 = punk->QueryInterface(punk, &GUID_8335a836_e567_41a4_8778_62f004524ceb, (void **)&spItem);
  v9 = v8;
  if ( v8 >= 0 )
  {
    ptr = this->_spCloseButtonFont.ptr_;
    spElement.ptr_ = 0LL;
    arg8 = ptr;
    arg7 = this->_spVirtualDesktopItemFont.ptr_;
    arg6 = this->_spDWriteFactory.ptr_;
    arg5 = this->_spVirtualDesktopThumbnailFilter.ptr_;
    arg4 = this->_spVirtualDesktopItemController.ptr_;
    arg3 = spItem.ptr_;
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopItemElement,IMultitaskingViewElement,VirtualDesktopMetrics &,enum CloseButtonVisibility &,IVirtualDesktopItem *,IVirtualDesktopItemController *,IVirtualDesktopThumbnailWindowFilter *,IDWriteFactory2 *,IDWriteTextFormat *,IDWriteTextFormat *,ISwitchThumbnailFactory * &>(
            &spElement.ptr_,
            &this->_metrics,
            &this->_closeButtonVisibility,
            &arg3,
            &arg4,
            &arg5,
            &arg6,
            &arg7,
            &arg8,
            &arg9);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v12 = spElement.ptr_->QueryInterface(spElement.ptr_, riid, ppv);
      v9 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x8Fu,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
          v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Eu,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
        v11);
    }
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x81u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return v9;
}
