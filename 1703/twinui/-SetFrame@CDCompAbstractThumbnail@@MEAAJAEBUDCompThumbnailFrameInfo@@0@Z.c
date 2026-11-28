/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1800E3850
 * Callers:
 *     ?_UpdateBorder@CSwitchItemElement@@IEAAXXZ @ 0x1800E0730 (-_UpdateBorder@CSwitchItemElement@@IEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF26C (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ @ 0x1800DF27C (-_PositionFrameVisualsStatic@DCompThumbnailFrame@@AEAAXXZ.c)
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1800DF3D0 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 *     ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z @ 0x1800E5E00 (-EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z @ 0x1800E6020 (-BeginUpdates@CSwitchThumbnailDeviceManager@@UEAAXAEBU_GUID@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E61E0 (-Release@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@.c)
 *     ??$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@@UtagRGBQUAD@@@Z @ 0x1800FAD2C (--$UpdateSinglePixelSurfaceColor@UIDCompositionSurface@@@DCompUtil@@YAJPEAUIDCompositionSurface@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801862E0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@_ea_1801862E0.c)
 *     ?SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z @ 0x180189D9C (-SetSize@DCompThumbnailFrame@@QEAAXUCSize@Geometry@@PEAUIUIAnimationVariable2@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___ @ 0x180189E50 (wil--details--ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___--_ScopeExitFn__lambda_9826.c)
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18024C7DC (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const DCompThumbnailFrameInfo *inner,
        const DCompThumbnailFrameInfo *outer)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v3; // rdi
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v8; // rcx
  CSwitchThumbnailDeviceManager *ptr; // rbx
  HRESULT (__fastcall *SetSite)(IObjectWithSite *, IUnknown *); // rax
  ISwitchThumbnailDeviceManager *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // r14d
  IDCompositionVisual2 *v14; // rdx
  IDCompositionVisual2 *v15; // r14
  IDCompositionVisual2 *v16; // rcx
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> *p_m_verticalEdgeScale; // r15
  bool v18; // zf
  IDCompositionSurface *v19; // r9
  float opacity; // xmm6_4
  unsigned int color; // r14d
  Microsoft::WRL::ComPtr<IDCompositionRectangleClip> *p_spClip; // r12
  IDCompositionSurface *v23; // r10
  float v24; // xmm6_4
  unsigned int v25; // r14d
  DCompThumbnailFrame *p_outerFrame; // rcx
  IUIAnimationVariable2 *v27; // r8
  ISwitchThumbnailDeviceManager *v28; // rdx
  IDCompositionVisual2 *v29; // r13
  HRESULT FrameVisuals; // eax
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> *v31; // rcx
  ISwitchThumbnailDeviceManager *v32; // rdx
  IDCompositionVisual2 *v33; // r15
  HRESULT v34; // eax
  DCompThumbnailFrame *v35; // rcx
  HRESULT (__fastcall *GetSite)(IObjectWithSite *, const _GUID *const, void **); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int v39; // edx
  int v40; // r8d
  int v41; // r9d
  unsigned int v42; // edx
  unsigned int v43; // edx
  void *v44; // [rsp+30h] [rbp-38h] BYREF
  char v45; // [rsp+38h] [rbp-30h]
  void *retaddr; // [rsp+78h] [rbp+10h]
  Microsoft::WRL::ComPtr<IDCompositionVisual2> spFrameVisual; // [rsp+80h] [rbp+18h] BYREF

  v3 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._scale[1];
  if ( this != (CDCompAbstractThumbnail *)16 )
  {
    AddRef = v3->AddRef;
    v8 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1]._scale[1];
    if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v8);
    else
      AddRef(v8);
  }
  ptr = (CSwitchThumbnailDeviceManager *)v3->_spDeviceManager.ptr_;
  if ( ptr )
  {
    ptr->AddRef((IObjectWithSite *)v3->_spDeviceManager.ptr_);
    ptr->AddRef(ptr);
    SetSite = ptr->SetSite;
    if ( (char *)SetSite == (char *)CSwitchThumbnailDeviceManager::BeginUpdates )
      CSwitchThumbnailDeviceManager::BeginUpdates(ptr, &GUID_NULL);
    else
      SetSite(ptr, (IUnknown *)&GUID_NULL);
    ptr->Release(ptr);
  }
  if ( !this->_spCenteredVisual.ptr_ )
  {
    v11 = this->_spDeviceManager.ptr_;
    spFrameVisual.ptr_ = 0LL;
    v12 = ((__int64 (__fastcall *)(ISwitchThumbnailDeviceManager *, Microsoft::WRL::ComPtr<IDCompositionVisual2> *))v11->WaitForCommitCompletion)(
            v11,
            &spFrameVisual);
    v13 = v12;
    if ( v12 < 0 )
    {
      v39 = 1129;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, IDCompositionVisual2 *, _QWORD, _QWORD))(**(_QWORD **)&this[-1]._opacity
                                                                                      + 128LL))(
              *(_QWORD *)&this[-1]._opacity,
              spFrameVisual.ptr_,
              0LL,
              0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        v14 = spFrameVisual.ptr_;
        if ( this->_spCenteredVisual.ptr_ != spFrameVisual.ptr_ )
        {
          v15 = spFrameVisual.ptr_;
          if ( spFrameVisual.ptr_ )
          {
            spFrameVisual.ptr_->AddRef(spFrameVisual.ptr_);
            v14 = spFrameVisual.ptr_;
          }
          v16 = this->_spCenteredVisual.ptr_;
          this->_spCenteredVisual.ptr_ = v15;
          if ( v16 )
          {
            v16->Release(v16);
            v14 = spFrameVisual.ptr_;
          }
        }
        if ( v14 )
        {
          spFrameVisual.ptr_ = 0LL;
          v14->Release(v14);
        }
        goto LABEL_18;
      }
      v39 = 1130;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v39,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      v12);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFrameVisual);
    goto LABEL_40;
  }
LABEL_18:
  p_m_verticalEdgeScale = &this->_innerFrame.m_verticalEdgeScale;
  v18 = this->_outerFrame.m_device.ptr_ == 0LL;
  LODWORD(this->_innerFrame.m_horizontalEdgeScale.ptr_) = outer->thickness;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_innerFrame.m_verticalEdgeScale);
  v19 = (IDCompositionSurface *)this->_outerFrame.m_scale.ptr_;
  opacity = outer->opacity;
  color = outer->color;
  if ( v19
    && (LODWORD(p_m_verticalEdgeScale->ptr_) != color
     || *((float *)&this->_innerFrame.m_verticalEdgeScale.ptr_ + 1) != opacity) )
  {
    v40 = (unsigned __int8)(int)(float)(opacity * 255.0);
    BYTE3(spFrameVisual.ptr_) = (int)(float)(opacity * 255.0);
    BYTE2(spFrameVisual.ptr_) = v40 * (unsigned int)(unsigned __int8)color / 0xFF;
    BYTE1(spFrameVisual.ptr_) = v40 * (unsigned int)BYTE1(color) / 0xFF;
    LOBYTE(spFrameVisual.ptr_) = v40 * (unsigned int)BYTE2(color) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v19, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  *((float *)&this->_innerFrame.m_verticalEdgeScale.ptr_ + 1) = opacity;
  p_spClip = &this->_spClip;
  LODWORD(p_m_verticalEdgeScale->ptr_) = color;
  v18 = this->_innerFrame.m_device.ptr_ == 0LL;
  LODWORD(this->_spVisualEffect.ptr_) = -inner->thickness;
  if ( !v18 )
    DCompThumbnailFrame::_PositionFrameVisuals((DCompThumbnailFrame *)&this->_spClip);
  v23 = (IDCompositionSurface *)this->_innerFrame.m_scale.ptr_;
  v24 = inner->opacity;
  v25 = inner->color;
  if ( v23 && (LODWORD(p_spClip->ptr_) != v25 || *((float *)&this->_spClip.ptr_ + 1) != v24) )
  {
    v41 = (unsigned __int8)(int)(float)(v24 * 255.0);
    BYTE3(spFrameVisual.ptr_) = (int)(float)(v24 * 255.0);
    BYTE2(spFrameVisual.ptr_) = v41 * (unsigned int)(unsigned __int8)v25 / 0xFF;
    BYTE1(spFrameVisual.ptr_) = v41 * (unsigned int)BYTE1(v25) / 0xFF;
    LOBYTE(spFrameVisual.ptr_) = v41 * (unsigned int)BYTE2(v25) / 0xFF;
    DCompUtil::UpdateSinglePixelSurfaceColor<IDCompositionSurface>(v23, (tagRGBQUAD)spFrameVisual.ptr_);
  }
  *((float *)&this->_spClip.ptr_ + 1) = v24;
  p_outerFrame = &v3->_outerFrame;
  LODWORD(p_spClip->ptr_) = v25;
  v27 = v3->_spScaleAnimationVariable.ptr_;
  if ( v27 )
  {
    DCompThumbnailFrame::SetSize(p_outerFrame, v3->_sizeUnscaled, v27);
    DCompThumbnailFrame::SetSize(&v3->_innerFrame, v3->_sizeUnscaled, v3->_spScaleAnimationVariable.ptr_);
  }
  else
  {
    v3->_outerFrame.m_size = v3->_sizeUnscaled;
    v3->_outerFrame.m_staticScale[0] = v3->_scale[0];
    v3->_outerFrame.m_staticScale[1] = v3->_scale[1];
    if ( v3->_outerFrame.m_root.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals(p_outerFrame);
    v3->_innerFrame.m_size = v3->_sizeUnscaled;
    v3->_innerFrame.m_staticScale[0] = v3->_scale[0];
    v3->_innerFrame.m_staticScale[1] = v3->_scale[1];
    if ( v3->_innerFrame.m_root.ptr_ )
      DCompThumbnailFrame::_PositionFrameVisuals(&v3->_innerFrame);
  }
  if ( !this->_outerFrame.m_device.ptr_ )
  {
    v28 = this->_spDeviceManager.ptr_;
    v29 = this->_spCenteredVisual.ptr_;
    v44 = &this->_innerFrame.m_verticalEdgeScale;
    v45 = 1;
    FrameVisuals = DCompThumbnailFrame::_CreateFrameVisuals(
                     (DCompThumbnailFrame *)&this->_innerFrame.m_verticalEdgeScale,
                     (IDCompositionDesktopDevice *)v28);
    v13 = FrameVisuals;
    if ( FrameVisuals < 0 )
    {
      v42 = 16;
    }
    else
    {
      v31 = &this->_innerFrame.m_verticalEdgeScale;
      if ( *(_QWORD *)&this->_outerFrame.m_staticScale[0] )
        DCompThumbnailFrame::_PositionFrameVisualsAnimated((DCompThumbnailFrame *)v31);
      else
        DCompThumbnailFrame::_PositionFrameVisualsStatic((DCompThumbnailFrame *)v31);
      FrameVisuals = v29->AddVisual(v29, (IDCompositionVisual *)this->_outerFrame.m_device.ptr_, 0, 0LL);
      v13 = FrameVisuals;
      if ( FrameVisuals >= 0 )
        goto LABEL_34;
      v42 = 19;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v42,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      FrameVisuals);
    wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v44);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x479u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v13);
      goto LABEL_40;
    }
  }
LABEL_34:
  if ( this->_innerFrame.m_device.ptr_ )
    goto LABEL_39;
  v32 = this->_spDeviceManager.ptr_;
  v33 = this->_spCenteredVisual.ptr_;
  v44 = &this->_spClip;
  v45 = 1;
  v34 = DCompThumbnailFrame::_CreateFrameVisuals(
          (DCompThumbnailFrame *)&this->_spClip,
          (IDCompositionDesktopDevice *)v32);
  v13 = v34;
  if ( v34 < 0 )
  {
    v43 = 16;
  }
  else
  {
    v35 = (DCompThumbnailFrame *)&this->_spClip;
    if ( *(_QWORD *)&this->_innerFrame.m_staticScale[0] )
      DCompThumbnailFrame::_PositionFrameVisualsAnimated(v35);
    else
      DCompThumbnailFrame::_PositionFrameVisualsStatic(v35);
    v34 = v33->AddVisual(v33, (IDCompositionVisual *)this->_innerFrame.m_device.ptr_, 0, 0LL);
    v13 = v34;
    if ( v34 >= 0 )
      goto LABEL_39;
    v43 = 19;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v43,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v34);
  wil::details::ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___::_ScopeExitFn__lambda_9826dc50b821ed268616e4e5881424bb___(&v44);
  if ( v13 >= 0 )
  {
LABEL_39:
    v13 = 0;
    goto LABEL_40;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x47Eu,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    v13);
LABEL_40:
  if ( ptr )
  {
    GetSite = ptr->GetSite;
    if ( (char *)GetSite == (char *)CSwitchThumbnailDeviceManager::EndUpdates )
      CSwitchThumbnailDeviceManager::EndUpdates(ptr, 0);
    else
      ((void (__fastcall *)(CSwitchThumbnailDeviceManager *, _QWORD))GetSite)(ptr, 0LL);
    ptr->Release(ptr);
  }
  Release = v3->Release;
  if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
  else
    Release(v3);
  return (unsigned int)v13;
}
