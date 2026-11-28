/*
 * XREFs of ??1CDCompAbstractThumbnail@@IEAA@XZ @ 0x1800C6C30
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C8A30 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ??_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z @ 0x1800E2DE0 (--_ECDCompCustomPaintThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1800E34D8 (--1CDCompWindowThumbnail@@UEAA@XZ.c)
 *     ??_ECEmptyThumbnail@@UEAAPEAXI@Z @ 0x1800E3E40 (--_ECEmptyThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECSolidColorThumbnail@@UEAAPEAXI@Z @ 0x1800E5010 (--_ECSolidColorThumbnail@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIAppLayoutThumbnail@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18022B250 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompAbstractThumbnail@@UIAppLayout.c)
 *     ??_GCAppLayoutThumbnail@@UEAAPEAXI@Z @ 0x18022B290 (--_GCAppLayoutThumbnail@@UEAAPEAXI@Z.c)
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x18022B300 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z @ 0x18022B390 (--_GCDCompVirtualDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800C9530 (-RemoveVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800C9610 (-CommitIfNotBatched@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C99B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractTh.c)
 *     ??_ECSwitchThumbnailFactory@@UEAAPEAXI@Z @ 0x1800C9E30 (--_ECSwitchThumbnailFactory@@UEAAPEAXI@Z.c)
 *     ?RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z @ 0x1800E2C70 (-RemoveVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E3CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompThumbnailB.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompAbstractThumbnail::~CDCompAbstractThumbnail(CDCompAbstractThumbnail *this)
{
  IDCompositionVisual2 *ptr; // rcx
  CDCompAbstractThumbnail *v3; // rcx
  HRESULT (__fastcall *RemoveVisual)(IDCompThumbnailParent *, IDCompThumbnailChild *); // rax
  ISwitchThumbnailDeviceManager *v5; // rcx
  void (__fastcall *CommitIfNotBatched)(IDCompBatcher *, bool); // rax
  IUIAnimationVariable2 *v7; // rcx
  IUIAnimationVariable2 *v8; // rcx
  IUIAnimationVariable2 *v9; // rcx
  IUIAnimationVariable2 *v10; // rcx
  IUIAnimationVariable2 *v11; // rcx
  IUIAnimationVariable2 *v12; // rcx
  IUIAnimationTransitionLibrary2 *v13; // rcx
  IUIAnimationManager2 *v14; // rcx
  IDCompositionDesktopDevice *v15; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *v16; // rcx
  void (*Release)(void); // rax
  ISwitchThumbnailDeviceManager *v18; // rcx
  CSwitchThumbnailFactory *v19; // rcx
  void (*DecrementObjectCount)(void); // rax
  IDCompositionScaleTransform *v21; // rcx
  IDCompositionScaleTransform *v22; // rcx
  IDCompositionVisual *v23; // rcx
  IDCompositionVisual *v24; // rcx
  IDCompositionVisual *v25; // rcx
  IDCompositionVisual *v26; // rcx
  IDCompositionVisual *v27; // rcx
  IDCompositionSurface *v28; // rcx
  IDCompositionDesktopDevice *v29; // rcx
  IUIAnimationVariable2 *v30; // rcx
  IDCompositionScaleTransform *v31; // rcx
  IDCompositionScaleTransform *v32; // rcx
  IDCompositionVisual *v33; // rcx
  IDCompositionVisual *v34; // rcx
  IDCompositionVisual *v35; // rcx
  IDCompositionVisual *v36; // rcx
  IDCompositionVisual *v37; // rcx
  IDCompositionSurface *v38; // rcx
  IDCompositionDesktopDevice *v39; // rcx
  IUIAnimationVariable2 *v40; // rcx
  IDCompositionEffectGroup *v41; // rcx
  IDCompositionRectangleClip *v42; // rcx
  IDCompositionVisual2 *v43; // rcx
  IDCompositionVisual2 *v44; // rcx
  IDCompositionVisual2 *v45; // rcx
  IDCompositionVisual2 *v46; // rcx
  IDCompositionVisual2 *v47; // rcx
  IUIAnimationVariableOffset *v48; // rcx
  IUIAnimationVariableOffset *v49; // rcx
  IUIAnimationVariableOffset *v50; // rcx
  IUIAnimationVariableOffset *v51; // rcx
  IDCompositionScaleTransform *v52; // rcx
  IDCompositionMatrixTransform3D *v53; // rcx
  IDCompositionRotateTransform3D *v54; // rcx
  IDCompositionTranslateTransform *v55; // rcx
  IDCompositionScaleTransform *v56; // rcx
  IDCompositionVisual2 *v57; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild> *v58; // rdx
  void (__fastcall *v59)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> > *); // rax

  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::CDCompThumbnailBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDCompThumbnailParent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailParent>::IDCompThumbnailParent::IUnknown::__vftable = (CDCompAbstractThumbnail_vtbl *)CDCompAbstractThumbnail::`vftable';
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::IDCompThumbnail::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `IDCompThumbnail'};
  this->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CDCompThumbnailBase,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnail,IDCompThumbnailChild>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>::IDCompThumbnailChild::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>_vtbl *)CDCompAbstractThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  ptr = this->_spVisual.ptr_;
  if ( ptr )
    ptr->RemoveAllVisuals(ptr);
  v3 = (CDCompAbstractThumbnail *)this->_spVisualParent.ptr_;
  if ( v3 )
  {
    RemoveVisual = v3->RemoveVisual;
    if ( (char *)RemoveVisual == (char *)CDCompAbstractThumbnail::RemoveVisual )
    {
      CDCompAbstractThumbnail::RemoveVisual(
        v3,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>);
    }
    else
    {
      v58 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>;
      if ( (char *)RemoveVisual == (char *)CDCompThumbnailBase::RemoveVisual )
        CDCompThumbnailBase::RemoveVisual(v3, v58);
      else
        RemoveVisual(v3, v58);
    }
  }
  v5 = this->_spDeviceManager.ptr_;
  if ( v5 )
  {
    CommitIfNotBatched = v5->CommitIfNotBatched;
    if ( (char *)CommitIfNotBatched == (char *)CSwitchThumbnailDeviceManager::CommitIfNotBatched )
      CSwitchThumbnailDeviceManager::CommitIfNotBatched((CSwitchThumbnailDeviceManager *)v5, 0);
    else
      CommitIfNotBatched(v5, 0);
  }
  v7 = this->_spRotateAnimationVariable.ptr_;
  if ( v7 )
  {
    this->_spRotateAnimationVariable.ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = this->_spClipAnimationVariable.ptr_;
  if ( v8 )
  {
    this->_spClipAnimationVariable.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->_spOpacityAnimationVariable.ptr_;
  if ( v9 )
  {
    this->_spOpacityAnimationVariable.ptr_ = 0LL;
    v9->Release(v9);
  }
  v10 = this->_spCenterPosAnimationVariable.ptr_;
  if ( v10 )
  {
    this->_spCenterPosAnimationVariable.ptr_ = 0LL;
    v10->Release(v10);
  }
  v11 = this->_spBorderScaleAnimationVariable.ptr_;
  if ( v11 )
  {
    this->_spBorderScaleAnimationVariable.ptr_ = 0LL;
    v11->Release(v11);
  }
  v12 = this->_spScaleAnimationVariable.ptr_;
  if ( v12 )
  {
    this->_spScaleAnimationVariable.ptr_ = 0LL;
    v12->Release(v12);
  }
  v13 = this->_spTransitionLibrary.ptr_;
  if ( v13 )
  {
    this->_spTransitionLibrary.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = this->_spWAM.ptr_;
  if ( v14 )
  {
    this->_spWAM.ptr_ = 0LL;
    v14->Release(v14);
  }
  v15 = this->_spDevice.ptr_;
  if ( v15 )
  {
    this->_spDevice.ptr_ = 0LL;
    v15->Release(v15);
  }
  v16 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *)this->_spVisualParent.ptr_;
  if ( v16 )
  {
    this->_spVisualParent.ptr_ = 0LL;
    Release = (void (*)(void))v16->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::Release(v16);
    }
    else if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompThumbnailBase> *)v16);
    }
    else
    {
      Release();
    }
  }
  v18 = this->_spDeviceManager.ptr_;
  if ( v18 )
  {
    this->_spDeviceManager.ptr_ = 0LL;
    v18->Release(v18);
  }
  v19 = (CSwitchThumbnailFactory *)this->_spWindow.ptr_;
  if ( v19 )
  {
    this->_spWindow.ptr_ = 0LL;
    DecrementObjectCount = (void (*)(void))v19->Release;
    if ( (char *)DecrementObjectCount != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
    {
LABEL_118:
      DecrementObjectCount();
      goto LABEL_35;
    }
    if ( _InterlockedExchangeAdd(&v19->refcount_, 0xFFFFFFFF) == 1 )
    {
      v59 = v19->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft;
      if ( (char *)v59 == (char *)CSwitchThumbnailFactory::`vector deleting destructor' )
        CSwitchThumbnailFactory::`vector deleting destructor'(v19, 1u);
      else
        ((void (__fastcall *)(CSwitchThumbnailFactory *, __int64))v59)(v19, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
        goto LABEL_118;
      }
    }
  }
LABEL_35:
  v21 = this->_outerFrame.m_horizontalEdgeScale.ptr_;
  if ( v21 )
  {
    this->_outerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v21->Release(v21);
  }
  v22 = this->_outerFrame.m_verticalEdgeScale.ptr_;
  if ( v22 )
  {
    this->_outerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v22->Release(v22);
  }
  v23 = this->_outerFrame.m_left.ptr_;
  if ( v23 )
  {
    this->_outerFrame.m_left.ptr_ = 0LL;
    v23->Release(v23);
  }
  v24 = this->_outerFrame.m_bottom.ptr_;
  if ( v24 )
  {
    this->_outerFrame.m_bottom.ptr_ = 0LL;
    v24->Release(v24);
  }
  v25 = this->_outerFrame.m_right.ptr_;
  if ( v25 )
  {
    this->_outerFrame.m_right.ptr_ = 0LL;
    v25->Release(v25);
  }
  v26 = this->_outerFrame.m_top.ptr_;
  if ( v26 )
  {
    this->_outerFrame.m_top.ptr_ = 0LL;
    v26->Release(v26);
  }
  v27 = this->_outerFrame.m_root.ptr_;
  if ( v27 )
  {
    this->_outerFrame.m_root.ptr_ = 0LL;
    v27->Release(v27);
  }
  v28 = this->_outerFrame.m_contentBitmap.ptr_;
  if ( v28 )
  {
    this->_outerFrame.m_contentBitmap.ptr_ = 0LL;
    v28->Release(v28);
  }
  v29 = this->_outerFrame.m_device.ptr_;
  if ( v29 )
  {
    this->_outerFrame.m_device.ptr_ = 0LL;
    v29->Release(v29);
  }
  v30 = this->_outerFrame.m_scale.ptr_;
  if ( v30 )
  {
    this->_outerFrame.m_scale.ptr_ = 0LL;
    v30->Release(v30);
  }
  v31 = this->_innerFrame.m_horizontalEdgeScale.ptr_;
  if ( v31 )
  {
    this->_innerFrame.m_horizontalEdgeScale.ptr_ = 0LL;
    v31->Release(v31);
  }
  v32 = this->_innerFrame.m_verticalEdgeScale.ptr_;
  if ( v32 )
  {
    this->_innerFrame.m_verticalEdgeScale.ptr_ = 0LL;
    v32->Release(v32);
  }
  v33 = this->_innerFrame.m_left.ptr_;
  if ( v33 )
  {
    this->_innerFrame.m_left.ptr_ = 0LL;
    v33->Release(v33);
  }
  v34 = this->_innerFrame.m_bottom.ptr_;
  if ( v34 )
  {
    this->_innerFrame.m_bottom.ptr_ = 0LL;
    v34->Release(v34);
  }
  v35 = this->_innerFrame.m_right.ptr_;
  if ( v35 )
  {
    this->_innerFrame.m_right.ptr_ = 0LL;
    v35->Release(v35);
  }
  v36 = this->_innerFrame.m_top.ptr_;
  if ( v36 )
  {
    this->_innerFrame.m_top.ptr_ = 0LL;
    v36->Release(v36);
  }
  v37 = this->_innerFrame.m_root.ptr_;
  if ( v37 )
  {
    this->_innerFrame.m_root.ptr_ = 0LL;
    v37->Release(v37);
  }
  v38 = this->_innerFrame.m_contentBitmap.ptr_;
  if ( v38 )
  {
    this->_innerFrame.m_contentBitmap.ptr_ = 0LL;
    v38->Release(v38);
  }
  v39 = this->_innerFrame.m_device.ptr_;
  if ( v39 )
  {
    this->_innerFrame.m_device.ptr_ = 0LL;
    v39->Release(v39);
  }
  v40 = this->_innerFrame.m_scale.ptr_;
  if ( v40 )
  {
    this->_innerFrame.m_scale.ptr_ = 0LL;
    v40->Release(v40);
  }
  v41 = this->_spVisualEffect.ptr_;
  if ( v41 )
  {
    this->_spVisualEffect.ptr_ = 0LL;
    v41->Release(v41);
  }
  v42 = this->_spClip.ptr_;
  if ( v42 )
  {
    this->_spClip.ptr_ = 0LL;
    v42->Release(v42);
  }
  v43 = this->_spFrameVisual.ptr_;
  if ( v43 )
  {
    this->_spFrameVisual.ptr_ = 0LL;
    v43->Release(v43);
  }
  v44 = this->_spBorderVisual.ptr_;
  if ( v44 )
  {
    this->_spBorderVisual.ptr_ = 0LL;
    v44->Release(v44);
  }
  v45 = this->_spCenteredVisual.ptr_;
  if ( v45 )
  {
    this->_spCenteredVisual.ptr_ = 0LL;
    v45->Release(v45);
  }
  v46 = this->_spClippingVisual.ptr_;
  if ( v46 )
  {
    this->_spClippingVisual.ptr_ = 0LL;
    v46->Release(v46);
  }
  v47 = this->_spThumbnailVisual.ptr_;
  if ( v47 )
  {
    this->_spThumbnailVisual.ptr_ = 0LL;
    v47->Release(v47);
  }
  v48 = this->_spSecondaryClipOffset.ptr_;
  if ( v48 )
  {
    this->_spSecondaryClipOffset.ptr_ = 0LL;
    v48->Release(v48);
  }
  v49 = this->_spSecondaryBorderScaleOffset.ptr_;
  if ( v49 )
  {
    this->_spSecondaryBorderScaleOffset.ptr_ = 0LL;
    v49->Release(v49);
  }
  v50 = this->_spSecondaryScaleOffset.ptr_;
  if ( v50 )
  {
    this->_spSecondaryScaleOffset.ptr_ = 0LL;
    v50->Release(v50);
  }
  v51 = this->_spSecondaryOffset.ptr_;
  if ( v51 )
  {
    this->_spSecondaryOffset.ptr_ = 0LL;
    v51->Release(v51);
  }
  v52 = this->_spThumbnailBackgroundScaleTransform.ptr_;
  if ( v52 )
  {
    this->_spThumbnailBackgroundScaleTransform.ptr_ = 0LL;
    v52->Release(v52);
  }
  v53 = this->_spProjectionTransform.ptr_;
  if ( v53 )
  {
    this->_spProjectionTransform.ptr_ = 0LL;
    v53->Release(v53);
  }
  v54 = this->_spTiltTransform.ptr_;
  if ( v54 )
  {
    this->_spTiltTransform.ptr_ = 0LL;
    v54->Release(v54);
  }
  v55 = this->_spCenterTransform.ptr_;
  if ( v55 )
  {
    this->_spCenterTransform.ptr_ = 0LL;
    v55->Release(v55);
  }
  v56 = this->_spScaleTransform.ptr_;
  if ( v56 )
  {
    this->_spScaleTransform.ptr_ = 0LL;
    v56->Release(v56);
  }
  v57 = this->_spVisual.ptr_;
  if ( v57 )
  {
    this->_spVisual.ptr_ = 0LL;
    v57->Release(v57);
  }
}
