/*
 * XREFs of ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1800E29BC
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4060 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___ @ 0x1800E209C (CDCompAbstractThumbnail--_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x18024C2E0 (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitializeClip(CDCompAbstractThumbnail *this)
{
  IDCompositionDesktopDevice *ptr; // rbx
  Microsoft::WRL::ComPtr<IDCompositionRectangleClip> *p_spClip; // r14
  int v4; // ebx
  IUIAnimationVariable2 **v5; // r8
  IDCompositionRectangleClip *v6; // rbx
  IUIAnimationVariableOffset *v7; // rcx
  IUIAnimationVariable2 *v8; // rcx
  CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a> v10; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionRectangleClip> spClip; // [rsp+38h] [rbp-40h] BYREF
  long double rgInitialValues[4]; // [rsp+40h] [rbp-38h] BYREF

  ptr = this->_spDevice.ptr_;
  p_spClip = &this->_spClip;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spClip);
  v4 = ptr->CreateRectangleClip(ptr, &p_spClip->ptr_);
  if ( v4 < 0 )
    goto LABEL_13;
  v6 = p_spClip->ptr_;
  spClip.ptr_ = v6;
  memset(rgInitialValues, 0, sizeof(rgInitialValues));
  if ( v6 )
    v6->AddRef(v6);
  v10.spClip.ptr_ = v6;
  if ( v6 )
    v6->AddRef(v6);
  v7 = this->_spSecondaryClipOffset.ptr_;
  if ( v7 )
  {
    this->_spSecondaryClipOffset.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spClipAnimationVariable.ptr_;
  if ( v8 )
  {
    this->_spClipAnimationVariable.ptr_ = 0LL;
    v8->Release(v8);
  }
  v4 = CDCompAbstractThumbnail::_InitializeVariable__lambda_42a319d466c03f646eff84ae9c7edd7a___(
         (long double *)this,
         (__int64)rgInitialValues,
         v5,
         (IUIAnimationVariableOffset **)&this->_spClipAnimationVariable,
         (CDCompAbstractThumbnail::_InitializeClip::__l5::<lambda_42a319d466c03f646eff84ae9c7edd7a>)&this->_spSecondaryClipOffset,
         &v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spClip);
  if ( v4 < 0 || (v4 = this->_spClippingVisual.ptr_->SetClip(this->_spClippingVisual.ptr_, p_spClip->ptr_), v4 < 0) )
LABEL_13:
    CDCompAbstractThumbnail::_RemoveClip(this);
  return (unsigned int)v4;
}
