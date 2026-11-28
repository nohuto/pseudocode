/*
 * XREFs of ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800FBA90 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@PEAPEAUIDCompositionRotateTransform3D@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024BECC (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IEAAJW4DCompThumbnailAnimation@@.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x18024C23C (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start3DAnimation(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  __int64 v6; // rdx
  int OneShotAnimatedRotationTransform; // ebx
  ISwitchThumbnailDeviceManager *ptr; // rbx
  CDCompAbstractThumbnail *v9; // rcx
  double v10; // xmm0_8
  _D3DMATRIX *ProjectionMatrix; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  ISwitchThumbnailDeviceManager *v14; // rbx
  Microsoft::WRL::ComPtr<IDCompositionMatrixTransform3D> spProjectionTransform; // [rsp+30h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform3D> spComposite3DTransform; // [rsp+38h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> spRotateTransform; // [rsp+40h] [rbp-49h] BYREF
  IDCompositionTransform3D *rg3DTransforms[2]; // [rsp+48h] [rbp-41h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+58h] [rbp-31h] BYREF
  _D3DMATRIX result; // [rsp+70h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 16));
  LOBYTE(v6) = 1;
  OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(CDCompAbstractThumbnail *, __int64))this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailParent,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailParent::IUnknown::__vftable[3].QueryInterface)(
                                       this,
                                       v6);
  if ( OneShotAnimatedRotationTransform >= 0 )
  {
    spRotateTransform.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRotateTransform);
    OneShotAnimatedRotationTransform = CDCompAbstractThumbnail::_MakeOneShotAnimatedRotationTransform(
                                         (CDCompAbstractThumbnail *)((char *)this - 16),
                                         animation,
                                         &spRotateTransform.ptr_,
                                         pHandler);
    if ( OneShotAnimatedRotationTransform >= 0 )
    {
      spProjectionTransform.ptr_ = 0LL;
      ptr = this->_spDeviceManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionTransform);
      OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionMatrixTransform3D> *))ptr->GetAnimationsOffBehavior)(
                                           ptr,
                                           &spProjectionTransform);
      if ( OneShotAnimatedRotationTransform >= 0 )
      {
        v10 = animation == 15 ? DOUBLE_1_5 : DOUBLE_1_100000023841858;
        ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                             v9,
                             &result,
                             (int)(float)((float)SLODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable)
                                        * (float)v10));
        OneShotAnimatedRotationTransform = (*(__int64 (__fastcall **)(__int64, _D3DMATRIX *))(v12 + 24))(
                                             v13,
                                             ProjectionMatrix);
        if ( OneShotAnimatedRotationTransform >= 0 )
        {
          spComposite3DTransform.ptr_ = 0LL;
          v14 = this->_spDeviceManager.ptr_;
          rg3DTransforms[0] = spRotateTransform.ptr_;
          rg3DTransforms[1] = spProjectionTransform.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spComposite3DTransform);
          OneShotAnimatedRotationTransform = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, IDCompositionTransform3D **, __int64, Microsoft::WRL::ComPtr<IDCompositionTransform3D> *))v14->__vftable[1].QueryInterface)(
                                               v14,
                                               rg3DTransforms,
                                               2LL,
                                               &spComposite3DTransform);
          if ( OneShotAnimatedRotationTransform >= 0 )
            OneShotAnimatedRotationTransform = this->_spFrameVisual.ptr_->SetOffsetY(
                                                 this->_spFrameVisual.ptr_,
                                                 (IDCompositionAnimation *)spComposite3DTransform.ptr_);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spComposite3DTransform);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProjectionTransform);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRotateTransform);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)OneShotAnimatedRotationTransform;
}
