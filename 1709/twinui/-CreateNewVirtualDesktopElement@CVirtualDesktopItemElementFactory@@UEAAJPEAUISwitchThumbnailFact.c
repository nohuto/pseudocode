/*
 * XREFs of ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@W4VirtualDesktopButtonType@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F79B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F7260 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVir_ea_1802F7260.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateNewVirtualDesktopElement(
        CVirtualDesktopItemElementFactory *this,
        ISwitchThumbnailFactory *pThumbnailFactory,
        VirtualDesktopButtonType buttonType,
        const _GUID *riid,
        void **ppv)
{
  IMultitaskingViewElement *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+40h] [rbp-30h] BYREF
  IVirtualDesktopItemController *ptr; // [rsp+48h] [rbp-28h] BYREF
  IDWriteTextFormat *v15; // [rsp+50h] [rbp-20h] BYREF
  IDWriteTextFormat *v16; // [rsp+58h] [rbp-18h] BYREF
  IVirtualDesktopItemController *v17[2]; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  ISwitchThumbnailFactory *v19; // [rsp+88h] [rbp+18h] BYREF
  VirtualDesktopButtonType v20; // [rsp+90h] [rbp+20h] BYREF

  v20 = buttonType;
  v19 = pThumbnailFactory;
  v7 = 0LL;
  spElement.ptr_ = 0LL;
  if ( buttonType == NewVirtualDesktop )
  {
    ptr = (IVirtualDesktopItemController *)this->_spDWriteFactory.ptr_;
    v15 = this->_spNewVirtualDesktopButtonTextFont.ptr_;
    v16 = this->_spNewVirtualDesktopButtonGlyphFont.ptr_;
    v17[0] = this->_spVirtualDesktopItemController.ptr_;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,enum VirtualDesktopButtonType &,ISwitchThumbnailFactory * &>(
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spElement,
           &this->_metrics,
           v17,
           &v16,
           &v15,
           (IDWriteFactory **)&ptr,
           &v20,
           &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 188;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
        v8);
      goto LABEL_11;
    }
  }
  else
  {
    if ( buttonType )
      goto LABEL_9;
    v17[0] = (IVirtualDesktopItemController *)this->_spDWriteFactory.ptr_;
    v16 = this->_spNewTimelineButtonTextFont.ptr_;
    v15 = this->_spNewTimelineButtonGlyphFont.ptr_;
    ptr = this->_spVirtualDesktopItemController.ptr_;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,enum VirtualDesktopButtonType &,ISwitchThumbnailFactory * &>(
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> >)&spElement,
           &this->_metrics,
           &ptr,
           &v15,
           &v16,
           (IDWriteFactory **)v17,
           &v20,
           &v19);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 200;
      goto LABEL_7;
    }
  }
  v7 = spElement.ptr_;
LABEL_9:
  v11 = v7->QueryInterface(v7, riid, ppv);
  v9 = v11;
  if ( v11 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCFu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      v11);
LABEL_11:
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return v9;
}
