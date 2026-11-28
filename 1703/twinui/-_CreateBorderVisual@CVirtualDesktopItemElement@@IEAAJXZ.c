/*
 * XREFs of ?_CreateBorderVisual@CVirtualDesktopItemElement@@IEAAJXZ @ 0x1803309A0
 * Callers:
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1803311F0 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::_CreateBorderVisual(CVirtualDesktopItemElement *this)
{
  ISwitchThumbnailFactory *ptr; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spBorderVisual; // rsi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ptr = this->_spThumbnailFactory.ptr_;
  p_spBorderVisual = &this->_spBorderVisual;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spBorderVisual);
  v4 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))ptr->CreateEmptyThumbnail)(
         ptr,
         this->_spShrinkableVisual.ptr_,
         0x100000001LL,
         &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
         p_spBorderVisual);
  v5 = v4;
  if ( v4 >= 0 )
  {
    p_spBorderVisual->ptr_->SetMaintainAspectRatio(p_spBorderVisual->ptr_, 0);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x119u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v4);
    return v5;
  }
}
