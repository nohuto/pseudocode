/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024BAF4
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AA20 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x18024B55C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C4E0 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v1; // edi
  IDCompositionDesktopDevice *ptr; // rbx
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> *p_spTiltTransform; // r14
  IDCompositionRotateTransform3D *v5; // r8
  int AnimationVariableFor3DRotationTransform; // eax
  IUIAnimationVariable2 *v7; // rbx
  IDCompositionDesktopDevice *v8; // rdi
  IDCompositionTransform3D *v9; // rax
  IDCompositionDesktopDevice *v10; // rdi
  IUIAnimationVariable2 *v11; // rcx
  IDCompositionTransform3D *rg3DTransforms[2]; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform3D> spComposite3DTransform; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> spTiltAnimationVariable; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  if ( !this->_spRotateAnimationVariable.ptr_ )
  {
    ptr = this->_spDevice.ptr_;
    p_spTiltTransform = &this->_spTiltTransform;
    spTiltAnimationVariable.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTiltTransform);
    v1 = ptr->CreateRotateTransform3D(ptr, &p_spTiltTransform->ptr_);
    if ( v1 >= 0 )
    {
      v5 = p_spTiltTransform->ptr_;
      *(_OWORD *)rg3DTransforms = _xmm;
      AnimationVariableFor3DRotationTransform = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
                                                  this,
                                                  (CDCompAbstractThumbnail::AxisRotationInfo *)rg3DTransforms,
                                                  v5,
                                                  &spTiltAnimationVariable.ptr_);
      v7 = spTiltAnimationVariable.ptr_;
      v1 = AnimationVariableFor3DRotationTransform;
      if ( AnimationVariableFor3DRotationTransform >= 0 )
      {
        v8 = this->_spDevice.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spProjectionTransform);
        v1 = v8->CreateMatrixTransform3D(v8, &this->_spProjectionTransform.ptr_);
        if ( v1 >= 0 )
        {
          v1 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          if ( v1 >= 0 )
          {
            v9 = p_spTiltTransform->ptr_;
            spComposite3DTransform.ptr_ = 0LL;
            v10 = this->_spDevice.ptr_;
            rg3DTransforms[0] = v9;
            rg3DTransforms[1] = this->_spProjectionTransform.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spComposite3DTransform);
            v1 = v10->CreateTransform3DGroup(v10, rg3DTransforms, 2u, &spComposite3DTransform.ptr_);
            if ( v1 >= 0 )
              v1 = this->_spVisualEffect.ptr_->SetTransform3D(this->_spVisualEffect.ptr_, spComposite3DTransform.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spComposite3DTransform);
            if ( v1 >= 0 )
            {
              v11 = this->_spRotateAnimationVariable.ptr_;
              if ( v11 )
              {
                this->_spRotateAnimationVariable.ptr_ = 0LL;
                v11->Release(v11);
              }
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spTiltAnimationVariable);
              v1 = 0;
              this->_spRotateAnimationVariable.ptr_ = v7;
            }
          }
        }
      }
      if ( v7 )
        v7->Release(v7);
    }
  }
  return (unsigned int)v1;
}
