/*
 * XREFs of ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610
 * Callers:
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x1800E74E0 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     ?_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ @ 0x1800DD158 (-_RecreateShrinkableVisual@CShrinkButtonElement@@IEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0410 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800E6680 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800E66B0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6B60 (-CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PE.c)
 *     ?UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ @ 0x1800E7AD4 (-UpdateThumbnailBorder@SwitchItemThumbnailElement@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SwitchItemLoadError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z @ 0x180327580 (--$SwitchItemLoadError@AEAJ@MultitaskingViewTelemetry@@SAXAEAJ@Z.c)
 */

void __fastcall SwitchItemThumbnailElement::v_LayoutChildren(
        SwitchItemThumbnailElement *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  int top; // edx
  IDCompThumbnail *v10; // rcx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  double pressDownScale; // xmm6_8
  int MessageExtraInfo; // eax
  int cx; // ecx
  int cy; // eax
  IDCompThumbnail *v16; // rcx
  __int64 (__fastcall *v17)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v18; // eax
  int v19; // ecx
  bool v20; // zf
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_m_thumbnailVisual; // rsi
  IDCompThumbnail *v22; // r10
  __int64 (__fastcall *v23)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  __int64 (__fastcall *v25)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  IDCompThumbnail *v26; // rcx
  IDCompThumbnail *v27; // rcx
  ISwitchItem *v28; // r15
  CSwitchThumbnailFactory *v29; // r14
  ObservableProperty<HWND__ *> *v30; // rax
  IDCompThumbnail *v31; // rdx
  HWND__ *pProp; // r8
  __int64 (__fastcall *CreateThumbnail)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, void ***, tagRECT *, const _GUID *, void **); // r10
  HRESULT Thumbnail; // eax
  tagSIZE pSize; // [rsp+58h] [rbp-19h] BYREF
  HRESULT v36; // [rsp+60h] [rbp-11h] BYREF
  tagRECT rc; // [rsp+68h] [rbp-9h] BYREF

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
  {
    ptr->AddRef(this->_spThumbnailFactory.ptr_);
    ptr->AddRef(ptr);
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  top = this->_rcElementPosition.top;
  v10 = this->_spThumbnail.ptr_;
  rc.left = this->_rcElementPosition.left;
  rc.right = rc.left + 1;
  rc.top = top;
  rc.bottom = top + 1;
  SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))v10->SetRect;
  if ( SetRect == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v10, &rc, animation, pCallback);
  else
    SetRect((CDCompAbstractThumbnail *)v10, &rc, animation, pCallback);
  if ( this->_rcElementPosition.right - this->_rcElementPosition.left != this->_shrinkableVisualSize.cx
    || this->_rcElementPosition.bottom - this->_rcElementPosition.top != this->_shrinkableVisualSize.cy )
  {
    CShrinkButtonElement::_RecreateShrinkableVisual(this);
  }
  pressDownScale = DOUBLE_1_0;
  MessageExtraInfo = GetMessageExtraInfo();
  if ( this->_pointerTracking.state == Telemetry
    && (this->_pointerTracking.buttonDown == Telemetry && !this->_pointerTracking.spCaptureElement.ptr_
     || ((MessageExtraInfo & 0xFF515780) != 4283520896LL) == 2) )
  {
    pressDownScale = this->_pressDownScale;
  }
  cx = this->_shrinkableVisualSize.cx;
  cy = this->_shrinkableVisualSize.cy;
  rc.left = 0;
  rc.top = 0;
  rc.right = cx;
  rc.bottom = cy;
  InflateRect(&rc, (int)((double)cx * (pressDownScale - 1.0) * 0.5), (int)((double)cy * (pressDownScale - 1.0) * 0.5));
  v16 = this->_spShrinkableVisualParent.ptr_;
  v17 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))v16->SetRect;
  if ( v17 == CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v16, &rc, TraceLogging|Telemetry, 0LL);
  else
    ((void (__fastcall *)(IDCompThumbnail *, tagRECT *, __int64))v17)(v16, &rc, 3LL);
  v18 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v19 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v20 = !this->_isVisible;
  pSize.cx = v18;
  pSize.cy = v19;
  if ( !v20 )
  {
    p_m_thumbnailVisual = &this->m_thumbnailVisual;
    if ( !this->m_thumbnailVisual.ptr_ || v18 != this->m_thumbnailSize.cx || v19 != this->m_thumbnailSize.cy )
    {
      v26 = p_m_thumbnailVisual->ptr_;
      if ( p_m_thumbnailVisual->ptr_ )
      {
        p_m_thumbnailVisual->ptr_ = 0LL;
        v26->Release(v26);
      }
      v27 = p_m_thumbnailVisual->ptr_;
      v28 = this->m_switchItem.ptr_;
      v29 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
      if ( p_m_thumbnailVisual->ptr_ )
      {
        p_m_thumbnailVisual->ptr_ = 0LL;
        v27->Release(v27);
      }
      v30 = v28->GetWindowForThumbnail(v28);
      v31 = this->_spShrinkableVisual.ptr_;
      pProp = v30->_pProp;
      CreateThumbnail = (__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, unsigned int, void ***, tagRECT *, const _GUID *, void **))v29->CreateThumbnail;
      if ( CreateThumbnail == CSwitchThumbnailFactory::CreateThumbnail )
        Thumbnail = CSwitchThumbnailFactory::CreateThumbnail(
                      v29,
                      v31,
                      pProp,
                      0x40000000u,
                      (void ***)&pSize,
                      0LL,
                      &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                      (void **)&this->m_thumbnailVisual.ptr_);
      else
        Thumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, IDCompThumbnail *, HWND__ *, __int64, tagSIZE *, _QWORD))CreateThumbnail)(
                      v29,
                      v31,
                      pProp,
                      0x40000000LL,
                      &pSize,
                      0LL);
      v36 = Thumbnail;
      if ( Thumbnail < 0 )
      {
        MultitaskingViewTelemetry::SwitchItemLoadError<long &>(&v36);
      }
      else
      {
        this->m_thumbnailSize = (Geometry::CSize)pSize;
        SwitchItemThumbnailElement::UpdateThumbnailBorder(this);
      }
      v18 = pSize.cx;
      v19 = pSize.cy;
    }
  }
  v22 = this->m_thumbnailVisual.ptr_;
  if ( v22 )
  {
    rc.left = 0;
    rc.top = 0;
    rc.right = v18;
    rc.bottom = v19;
    v23 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))v22->SetRect;
    if ( v23 == CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v22, &rc, None, 0LL);
    else
      v23((CDCompAbstractThumbnail *)v22, &rc, None, 0LL);
  }
  if ( ptr )
  {
    EndUpdates = ptr->EndUpdates;
    if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(ptr, 0LL);
    else
      EndUpdates(ptr, 0);
    v25 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( v25 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      v25(ptr);
  }
}
