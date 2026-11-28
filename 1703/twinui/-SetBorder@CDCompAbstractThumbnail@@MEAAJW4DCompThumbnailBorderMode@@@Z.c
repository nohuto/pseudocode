/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18024A290
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800E2628 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180186540 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801865C8 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___ @ 0x180247E34 (CDCompAbstractThumbnail--_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024C3E0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x18024C428 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetBorder(CDCompAbstractThumbnail *this, DCompThumbnailBorderMode mode)
{
  DCompThumbnailBorderMode v2; // edi
  int inited; // esi
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *p_spClippingVisual; // r15
  IDCompositionScaleTransform *ptr; // rcx
  ISwitchThumbnailDeviceManager *v7; // rbx
  IDCompositionVisual2 *v8; // rbx
  int ColorVisual; // eax
  IDCompositionVisual2 *v10; // rdi
  int v11; // eax
  ISwitchThumbnailDeviceManager *v12; // rsi
  ISwitchThumbnailDeviceManager *v13; // rsi
  __int64 v14; // rdx
  IUIAnimationVariable2 **v15; // r8
  IUIAnimationVariable2 **v16; // r8
  int v17; // eax
  __m128i v18; // xmm0
  long double v19; // xmm1_8
  IUIAnimationVariableOffset *v20; // rcx
  IUIAnimationTransitionLibrary2 *v21; // rcx
  ISwitchThumbnailDeviceManager *v22; // rsi
  ISwitchThumbnailDeviceManager *v23; // rbx
  ISwitchThumbnailDeviceManager *v24; // rbx
  IUIAnimationTransitionLibrary2 *v25; // rcx
  IUIAnimationVariableOffset *v26; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisual2> *v27; // rbx
  IUIAnimationTransitionLibrary2 *v28; // rcx
  IUIAnimationVariableOffset *v29; // rcx
  Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> spTranslateTransform; // [rsp+30h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spBorderScaleTransform; // [rsp+38h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spThumbnailBackgroundVisual; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spBorderVisual; // [rsp+48h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IDCompositionTransform> spThumbnailBackgroundTransform; // [rsp+50h] [rbp-19h] BYREF
  long double rgFinalScaleValue[2]; // [rsp+58h] [rbp-11h] BYREF
  long double rgScaleValues[2]; // [rsp+68h] [rbp-1h] BYREF
  IDCompositionTransform *rgTransforms[2]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int8 bBorderOpacity; // [rsp+E0h] [rbp+77h] BYREF
  unsigned int clrBorder; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = mode;
  inited = 0;
  if ( mode )
  {
    p_spClippingVisual = &this->_spClippingVisual;
    if ( !this->_spClippingVisual.ptr_ )
    {
      ptr = this->_outerFrame.m_horizontalEdgeScale.ptr_;
      clrBorder = 0;
      bBorderOpacity = 0;
      ((void (__fastcall *)(IDCompositionScaleTransform *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0> *, unsigned int *, unsigned __int8 *))ptr->__vftable[1].SetScaleX)(
        ptr,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>,
        &clrBorder,
        &bBorderOpacity);
      v7 = this->_spDeviceManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spClippingVisual);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v7->WaitForCommitCompletion)(
                 v7,
                 p_spClippingVisual);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)((char *)this - 16),
                   p_spClippingVisual->ptr_);
      v8 = 0LL;
      spBorderVisual.ptr_ = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
        ColorVisual = CDCompAbstractThumbnail::_CreateColorVisual(
                        (CDCompAbstractThumbnail *)((char *)this - 16),
                        clrBorder,
                        bBorderOpacity,
                        &spBorderVisual.ptr_);
        v8 = spBorderVisual.ptr_;
        inited = ColorVisual;
        if ( ColorVisual >= 0 )
          inited = p_spClippingVisual->ptr_->AddVisual(p_spClippingVisual->ptr_, spBorderVisual.ptr_, 0, 0LL);
      }
      spThumbnailBackgroundVisual.ptr_ = 0LL;
      v10 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailBackgroundVisual);
        v11 = CDCompAbstractThumbnail::_CreateColorVisual(
                (CDCompAbstractThumbnail *)((char *)this - 16),
                0,
                0xFFu,
                &spThumbnailBackgroundVisual.ptr_);
        v10 = spThumbnailBackgroundVisual.ptr_;
        inited = v11;
        if ( v11 >= 0 )
          inited = p_spClippingVisual->ptr_->AddVisual(
                     p_spClippingVisual->ptr_,
                     spThumbnailBackgroundVisual.ptr_,
                     0,
                     0LL);
      }
      spTranslateTransform.ptr_ = 0LL;
      if ( inited < 0 )
        goto LABEL_35;
      v12 = this->_spDeviceManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTranslateTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionTranslateTransform> *))v12->GetDevice)(
                 v12,
                 &spTranslateTransform);
      if ( inited < 0 )
        goto LABEL_35;
      inited = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))spTranslateTransform.ptr_->SetOffsetX)(spTranslateTransform.ptr_);
      if ( inited < 0 )
        goto LABEL_35;
      inited = ((__int64 (__fastcall *)(IDCompositionTranslateTransform *))spTranslateTransform.ptr_->SetOffsetY)(spTranslateTransform.ptr_);
      if ( inited < 0 )
        goto LABEL_35;
      v13 = this->_spDeviceManager.ptr_;
      spBorderScaleTransform.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBorderScaleTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionScaleTransform> *))v13->GetWAM)(
                 v13,
                 &spBorderScaleTransform);
      if ( inited >= 0 )
      {
        inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(
                   (CDCompAbstractThumbnail *)((char *)this - 16),
                   v14,
                   v15);
        if ( inited >= 0 )
        {
          inited = ((__int64 (__fastcall *)(IUIAnimationManager2 *, long double *, __int64))this->_spWAM.ptr_->Update)(
                     this->_spWAM.ptr_,
                     rgFinalScaleValue,
                     2LL);
          if ( inited >= 0 )
          {
            v17 = 2
                * LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable);
            v18 = _mm_cvtsi32_si128((unsigned int)this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable);
            spThumbnailBackgroundTransform.ptr_ = spBorderScaleTransform.ptr_;
            v19 = (double)v17 / rgFinalScaleValue[0] + _mm_cvtepi32_pd(v18).m128d_f64[0];
            *(double *)v18.m128i_i64 = (double)SHIDWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::IDCompThumbnail::IUnknown::__vftable);
            rgScaleValues[0] = v19;
            rgScaleValues[1] = (double)v17 / rgFinalScaleValue[1] + *(double *)v18.m128i_i64;
            if ( spBorderScaleTransform.ptr_ )
              spBorderScaleTransform.ptr_->AddRef(spBorderScaleTransform.ptr_);
            v20 = this->_spSecondaryOffset.ptr_;
            if ( v20 )
            {
              this->_spSecondaryOffset.ptr_ = 0LL;
              v20->Release(v20);
            }
            v21 = this->_spTransitionLibrary.ptr_;
            if ( v21 )
            {
              this->_spTransitionLibrary.ptr_ = 0LL;
              v21->Release(v21);
            }
            inited = CDCompAbstractThumbnail::_InitializeVariable__lambda_e5575181439bb1ee68c2355887a77cb6___(
                       &this[-1]._scale[1],
                       (__int64)rgScaleValues,
                       v16,
                       (IUIAnimationVariableOffset **)&this->_spTransitionLibrary,
                       (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6>)&this->_spSecondaryOffset,
                       (CDCompAbstractThumbnail::SetBorder::__l41::<lambda_e5575181439bb1ee68c2355887a77cb6> *)&spThumbnailBackgroundTransform);
            if ( inited >= 0 )
            {
              v22 = this->_spDeviceManager.ptr_;
              rgTransforms[0] = spTranslateTransform.ptr_;
              rgTransforms[1] = spBorderScaleTransform.ptr_;
              spThumbnailBackgroundTransform.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
              inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTransform> *))v22->AddThumbnailToUnregister)(
                         v22,
                         rgTransforms,
                         2LL,
                         &spThumbnailBackgroundTransform);
              if ( inited >= 0 )
                inited = v8->SetTransform(v8, spThumbnailBackgroundTransform.ptr_);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBorderScaleTransform);
      if ( inited < 0 )
        goto LABEL_35;
      v23 = this->_spDeviceManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTiltTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionRotateTransform3D> *))v23->GetWAM)(
                 v23,
                 &this->_spTiltTransform);
      if ( inited < 0 )
        goto LABEL_35;
      inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)((char *)this - 16));
      if ( inited < 0 )
        goto LABEL_35;
      v24 = this->_spDeviceManager.ptr_;
      rgTransforms[0] = spTranslateTransform.ptr_;
      rgTransforms[1] = (IDCompositionTransform *)this->_spTiltTransform.ptr_;
      spThumbnailBackgroundTransform.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
      inited = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, IDCompositionTransform **, __int64, Microsoft::WRL::ComPtr<IDCompositionTransform> *))v24->AddThumbnailToUnregister)(
                 v24,
                 rgTransforms,
                 2LL,
                 &spThumbnailBackgroundTransform);
      if ( inited >= 0 )
        inited = v10->SetTransform(v10, spThumbnailBackgroundTransform.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThumbnailBackgroundTransform);
      if ( inited < 0
        || (inited = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, IUIAnimationVariableOffset *))(**(_QWORD **)&this[-1]._opacity + 128LL))(
                       *(_QWORD *)&this[-1]._opacity,
                       p_spClippingVisual->ptr_,
                       0LL,
                       this->_spSecondaryBorderScaleOffset.ptr_),
            inited < 0) )
      {
LABEL_35:
        CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)((char *)this - 16));
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spClippingVisual);
        v25 = this->_spTransitionLibrary.ptr_;
        if ( v25 )
        {
          this->_spTransitionLibrary.ptr_ = 0LL;
          v25->Release(v25);
        }
        v26 = this->_spSecondaryOffset.ptr_;
        if ( v26 )
        {
          this->_spSecondaryOffset.ptr_ = 0LL;
          v26->Release(v26);
        }
        this->_sizeUnscaled.cx = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTranslateTransform);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spThumbnailBackgroundVisual);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spBorderVisual);
      v2 = mode;
      goto LABEL_47;
    }
LABEL_48:
    this->_sizeUnscaled.cx = v2;
    return (unsigned int)inited;
  }
  v27 = &this->_spClippingVisual;
  if ( !this->_spClippingVisual.ptr_ )
    goto LABEL_48;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)&this[-1]._opacity + 136LL))(*(_QWORD *)&this[-1]._opacity);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)v27);
  v28 = this->_spTransitionLibrary.ptr_;
  if ( v28 )
  {
    this->_spTransitionLibrary.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = this->_spSecondaryOffset.ptr_;
  if ( v29 )
  {
    this->_spSecondaryOffset.ptr_ = 0LL;
    v29->Release(v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spTiltTransform);
  LODWORD(this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CDCompThumbnailBase,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> > >,1,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnail,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDCompThumbnailChild,Microsoft::WRL::Details::Nil>,1,0>::IDCompThumbnailChild::IUnknown::__vftable) = 0;
LABEL_47:
  if ( inited >= 0 )
    goto LABEL_48;
  return (unsigned int)inited;
}
