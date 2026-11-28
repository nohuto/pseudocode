/*
 * XREFs of ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1803248A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180323F44 (--$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMe.c)
 */

__int64 __fastcall CVirtualDesktopItemElementFactory::CreateNewVirtualDesktopElement(
        CVirtualDesktopItemElementFactory *this,
        ISwitchThumbnailFactory *pThumbnailFactory,
        const _GUID *riid,
        void **ppv)
{
  IDWriteFactory2 *ptr; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  IDWriteFactory2 *arg5; // [rsp+40h] [rbp-20h] BYREF
  IDWriteTextFormat *arg4; // [rsp+48h] [rbp-18h] BYREF
  IDWriteTextFormat *arg3; // [rsp+50h] [rbp-10h] BYREF
  IVirtualDesktopItemController *arg2; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spElement; // [rsp+80h] [rbp+20h] BYREF
  ISwitchThumbnailFactory *arg6; // [rsp+88h] [rbp+28h] BYREF

  arg6 = pThumbnailFactory;
  ptr = this->_spDWriteFactory.ptr_;
  spElement.ptr_ = 0LL;
  arg5 = ptr;
  arg4 = this->_spNewButtonTextFont.ptr_;
  arg3 = this->_spNewButtonGlyphFont.ptr_;
  arg2 = this->_spVirtualDesktopItemController.ptr_;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,ISwitchThumbnailFactory * &>(
         &spElement.ptr_,
         &this->_metrics,
         &arg2,
         &arg3,
         &arg4,
         &arg5,
         &arg6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = spElement.ptr_->QueryInterface(spElement.ptr_, riid, ppv);
    v9 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA5u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA4u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp",
      v8);
  }
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spElement);
  return v9;
}
