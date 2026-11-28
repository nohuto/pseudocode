/*
 * XREFs of ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x1800DE9A0
 * Callers:
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8BC0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800DEDDC (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0410 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800E66B0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6D30 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGlyphButtonElement::v_LayoutChildren(CGlyphButtonElement *this)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  int top; // edx
  IDCompThumbnail *v6; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v8; // eax
  int v9; // ecx
  Geometry::CSize v10; // rbx
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spBackground; // rsi
  IDCompThumbnail *v12; // rcx
  IDCompThumbnail *v13; // rcx
  CSwitchThumbnailFactory *v14; // r14
  IDCompThumbnail *v15; // rdx
  HRESULT (__fastcall *CreateCustomPaintThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, CustomPaintThumbnailFlags, const _GUID *, void **); // rax
  HRESULT CustomPaintThumbnail; // eax
  IDCompThumbnail *v18; // rcx
  HRESULT (__fastcall *v19)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // [rsp+28h] [rbp-58h]
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+40h] [rbp-40h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcBackground; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
    ptr->AddRef(this->_spThumbnailFactory.ptr_);
  batch._spBatcher.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  batch._spAnimationCallback.ptr_ = 0LL;
  if ( ptr )
  {
    BeginUpdates = ptr->BeginUpdates;
    if ( (char *)BeginUpdates == (char *)CSwitchThumbnailFactory::BeginUpdates )
      CSwitchThumbnailFactory::BeginUpdates(ptr, &GUID_NULL);
    else
      BeginUpdates(ptr, &GUID_NULL);
    Release = ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  top = this->_rcElementPosition.top;
  v6 = this->_spThumbnail.ptr_;
  rc.left = this->_rcElementPosition.left;
  rc.right = rc.left + 1;
  rc.top = top;
  rc.bottom = top + 1;
  SetRect = v6->SetRect;
  if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v6, &rc, None, 0LL);
  else
    SetRect(v6, &rc, None, 0LL);
  v8 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v9 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  rcBackground.left = 0;
  rcBackground.top = 0;
  rc.left = v8;
  rc.top = v9;
  rcBackground.right = v8;
  rcBackground.bottom = v9;
  if ( this->_backgroundSize.cx != v8 || this->_backgroundSize.cy != v9 )
  {
    v10 = *(Geometry::CSize *)&rc.left;
    p_spBackground = &this->_spBackground;
    v12 = this->_spBackground.ptr_;
    if ( v12 )
    {
      p_spBackground->ptr_ = 0LL;
      v12->Release(v12);
    }
    v13 = p_spBackground->ptr_;
    v14 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
    if ( p_spBackground->ptr_ )
    {
      p_spBackground->ptr_ = 0LL;
      v13->Release(v13);
    }
    v15 = this->_spThumbnail.ptr_;
    ppv = &this->_spBackground;
    CreateCustomPaintThumbnail = v14->CreateCustomPaintThumbnail;
    if ( (char *)CreateCustomPaintThumbnail == (char *)CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
      CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                               v14,
                               v15,
                               v10.tagSIZE,
                               Telemetry,
                               &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (void **)&ppv->ptr_);
    else
      CustomPaintThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CreateCustomPaintThumbnail)(
                               v14,
                               v15,
                               (tagSIZE)v10,
                               Telemetry,
                               &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (void **)ppv);
    if ( CustomPaintThumbnail < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x89u,
        "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
        CustomPaintThumbnail);
    }
    else
    {
      CGlyphButtonElement::_RenderBackground(this);
      this->_backgroundSize = v10;
    }
  }
  v18 = this->_spBackground.ptr_;
  if ( v18 )
  {
    v19 = v18->SetRect;
    if ( (char *)v19 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v18, &rcBackground, None, 0LL);
    else
      v19(v18, &rcBackground, None, 0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
