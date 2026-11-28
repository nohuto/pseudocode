/*
 * XREFs of ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E15F0
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x1800E1160 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E0410 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBat.c)
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800E0618 (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z @ 0x1800E6680 (-EndUpdates@CSwitchThumbnailFactory@@UEAAX_N@Z.c)
 *     ?BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z @ 0x1800E66B0 (-BeginUpdates@CSwitchThumbnailFactory@@UEAAXAEBU_GUID@@@Z.c)
 *     ?CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4CustomPaintThumbnailFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6D30 (-CreateCustomPaintThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@W4Custo.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800EA3A0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x180121420 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CSwitchItemElement::v_LayoutChildren(
        CSwitchItemElement *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  CSwitchThumbnailFactory *ptr; // rbx
  void (__fastcall *BeginUpdates)(IDCompBatcher *, const _GUID *); // rax
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  int top; // edx
  IDCompThumbnail *v10; // rcx
  HRESULT (__fastcall *SetRect)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int v12; // eax
  IDCompThumbnail *v13; // rcx
  HRESULT (__fastcall *v14)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  int cxLeftWidth; // r12d
  int v16; // r9d
  int cy; // r8d
  int v18; // edi
  int v19; // eax
  int v20; // edx
  int v21; // ecx
  int v22; // r8d
  bool v23; // zf
  int v24; // r13d
  Geometry::CSize thumbnailSourceSize; // rax
  int v26; // edi
  int v27; // r15d
  int v28; // r9d
  int cx; // r14d
  int v30; // eax
  int v31; // edi
  int v32; // r12d
  LANGID ThreadUILanguage_0; // ax
  CMultitaskingViewElementBase *v34; // rcx
  void (__fastcall *SetPosition)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  IDCompThumbnail *v36; // rcx
  HRESULT (__fastcall *v37)(IDCompThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  CMultitaskingViewElementBase *v38; // rcx
  void (__fastcall *v39)(IMultitaskingViewElement *, const Geometry::CRect *); // rax
  void (__fastcall *EndUpdates)(IDCompBatcher *, bool); // rax
  __int64 (__fastcall *v41)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  Microsoft::WRL::ComPtr<IDCompThumbnail> *p_spLabel; // rdi
  IDCompThumbnail *v43; // rcx
  IDCompThumbnail *v44; // rcx
  CSwitchThumbnailFactory *v45; // r14
  IDCompThumbnail *v46; // rdx
  HRESULT (__fastcall *CreateCustomPaintThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, CustomPaintThumbnailFlags, const _GUID *, void **); // rax
  HRESULT CustomPaintThumbnail; // eax
  int v49; // ecx
  int v50; // r13d
  Microsoft::WRL::ComPtr<IDCompThumbnail> *v51; // [rsp+30h] [rbp-D8h]
  Geometry::CSize v52; // [rsp+48h] [rbp-C0h]
  int v53; // [rsp+4Ch] [rbp-BCh]
  int LCData; // [rsp+58h] [rbp-B0h] BYREF
  int v55; // [rsp+68h] [rbp-A0h]
  int v56; // [rsp+70h] [rbp-98h]
  int v57; // [rsp+78h] [rbp-90h]
  tagRECT rc; // [rsp+88h] [rbp-80h] BYREF
  tagRECT v59; // [rsp+98h] [rbp-70h]
  _BYTE v60[64]; // [rsp+A8h] [rbp-60h] OVERLAPPED BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  ptr = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  if ( ptr )
  {
    ptr->AddRef(ptr);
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
  SetRect = v10->SetRect;
  if ( (char *)SetRect == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v10, &rc, animation, pCallback);
  else
    SetRect(v10, &rc, animation, pCallback);
  v12 = this->_rcElementPosition.bottom - this->_rcElementPosition.top;
  v13 = this->_spBorder.ptr_;
  rc.right = this->_rcElementPosition.right - this->_rcElementPosition.left;
  rc.bottom = v12;
  *(_QWORD *)&rc.left = 0LL;
  v14 = v13->SetRect;
  if ( (char *)v14 == (char *)CDCompAbstractThumbnail::SetRect )
    CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v13, &rc, None, 0LL);
  else
    v14(v13, &rc, None, 0LL);
  cxLeftWidth = this->_metrics.itemBorder.cxLeftWidth;
  v16 = this->_rcElementPosition.bottom - this->_rcElementPosition.top - this->_metrics.itemBorder.cyBottomHeight;
  cy = this->_metrics.desiredIconSize.cy;
  v55 = this->_rcElementPosition.right - this->_rcElementPosition.left;
  v18 = v55 - this->_metrics.itemBorder.cxRightWidth;
  rc.top = this->_metrics.itemBorder.cyTopHeight;
  v19 = v18 - this->_metrics.closeButtonMargins.cxRightWidth;
  rc.right = v18;
  v20 = v19 - this->_metrics.closeButtonMetrics.buttonSize.cx;
  memset(&v60[16], 0, 48);
  rc.left = cxLeftWidth;
  rc.bottom = v16;
  v59 = rc;
  v59.top = this->_metrics.closeButtonMargins.cyTopHeight + rc.top;
  v59.bottom = this->_metrics.closeButtonMetrics.buttonSize.cy + v59.top;
  v21 = this->_metrics.iconMargins.cyTopHeight + rc.top;
  v22 = v21 + cy;
  *(tagRECT *)v60 = rc;
  v23 = this->_spCloseButton.ptr_ == 0LL;
  LCData = cxLeftWidth;
  v56 = v19;
  v59.right = v19;
  v57 = v20;
  v59.left = v20;
  *(_DWORD *)&v60[4] = v21;
  *(_DWORD *)&v60[12] = v22;
  if ( v23 )
  {
    v24 = *(_DWORD *)&v60[8];
  }
  else
  {
    v24 = v20;
    *(_DWORD *)&v60[8] = v20;
  }
  thumbnailSourceSize = this->_thumbnailSourceSize;
  v26 = v18 - cxLeftWidth;
  v27 = v22 + this->_metrics.iconMargins.cyBottomHeight;
  v28 = v16 - v27;
  if ( (double)thumbnailSourceSize.cx / (double)thumbnailSourceSize.cy < (double)v26 / (double)v28 )
  {
    if ( thumbnailSourceSize.cy >= v28 )
    {
      v53 = v28;
      cx = MulDiv(v28, thumbnailSourceSize.cx, thumbnailSourceSize.cy);
      goto LABEL_15;
    }
LABEL_50:
    v53 = thumbnailSourceSize.cy;
    cx = thumbnailSourceSize.cx;
    goto LABEL_15;
  }
  if ( thumbnailSourceSize.cx < v26 )
    goto LABEL_50;
  cx = v26;
  v53 = MulDiv(v26, thumbnailSourceSize.cy, thumbnailSourceSize.cx);
LABEL_15:
  rc.top = v27;
  v30 = (v26 - cx) / 2;
  v31 = v30 + LCData;
  rc.bottom = v27 + v53;
  rc.left = v30 + LCData;
  v32 = v30 + cx + cxLeftWidth;
  rc.right = v32;
  ThreadUILanguage_0 = GetThreadUILanguage_0();
  if ( GetLocaleInfoW(ThreadUILanguage_0, 0x20000070u, (LPWSTR)&LCData, 2) > 0 && LCData == 1 )
  {
    v59.left = v55 - v56;
    v49 = v55 - v24;
    v59.right = v55 - v57;
    rc.left = v55 - v32;
    v50 = v55 - *(_DWORD *)v60;
    *(_DWORD *)v60 = v49;
    *(_DWORD *)&v60[8] = v50;
    rc.right = v55 - v31;
  }
  v34 = (CMultitaskingViewElementBase *)this->_spCloseButton.ptr_;
  *(tagRECT *)&v60[32] = v59;
  *(tagRECT *)&v60[48] = rc;
  *(_OWORD *)&v60[16] = *(_OWORD *)v60;
  if ( v34 )
  {
    SetPosition = v34->SetPosition;
    if ( (char *)SetPosition == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v34, (const Geometry::CRect *)&v60[32]);
    else
      SetPosition(v34, (const Geometry::CRect *)&v60[32]);
  }
  if ( *(_QWORD *)&this->_labelSize != __PAIR64__(
                                         *(_DWORD *)&v60[28] - *(_DWORD *)&v60[20],
                                         *(_DWORD *)&v60[24] - *(_DWORD *)&v60[16]) )
  {
    p_spLabel = &this->_spLabel;
    v52.cy = *(_DWORD *)&v60[28] - *(_DWORD *)&v60[20];
    v43 = this->_spLabel.ptr_;
    v52.cx = *(_DWORD *)&v60[24] - *(_DWORD *)&v60[16];
    if ( v43 )
    {
      p_spLabel->ptr_ = 0LL;
      v43->Release(v43);
    }
    v44 = p_spLabel->ptr_;
    v45 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
    if ( p_spLabel->ptr_ )
    {
      p_spLabel->ptr_ = 0LL;
      v44->Release(v44);
    }
    v46 = this->_spThumbnail.ptr_;
    v51 = &this->_spLabel;
    CreateCustomPaintThumbnail = v45->CreateCustomPaintThumbnail;
    if ( (char *)CreateCustomPaintThumbnail == (char *)CSwitchThumbnailFactory::CreateCustomPaintThumbnail )
      CustomPaintThumbnail = CSwitchThumbnailFactory::CreateCustomPaintThumbnail(
                               v45,
                               v46,
                               v52.tagSIZE,
                               Telemetry,
                               &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (void **)&v51->ptr_);
    else
      CustomPaintThumbnail = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))CreateCustomPaintThumbnail)(
                               v45,
                               v46,
                               (tagSIZE)v52,
                               Telemetry,
                               &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                               (void **)v51);
    if ( CustomPaintThumbnail < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CAu,
        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        CustomPaintThumbnail);
    }
    else
    {
      CSwitchItemElement::_RenderLabel(this);
      this->_labelSize = v52;
    }
  }
  v36 = this->_spLabel.ptr_;
  if ( v36 )
  {
    v37 = v36->SetRect;
    if ( (char *)v37 == (char *)CDCompAbstractThumbnail::SetRect )
      CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v36, (const tagRECT *)&v60[16], None, 0LL);
    else
      v37(v36, (const tagRECT *)&v60[16], None, 0LL);
  }
  v38 = (CMultitaskingViewElementBase *)this->_spThumbnailButton.ptr_;
  if ( v38 )
  {
    v39 = v38->SetPosition;
    if ( (char *)v39 == (char *)CMultitaskingViewElementBase::SetPosition )
      CMultitaskingViewElementBase::SetPosition(v38, (const Geometry::CRect *)&v60[48]);
    else
      v39(v38, (const Geometry::CRect *)&v60[48]);
  }
  if ( ptr )
  {
    EndUpdates = ptr->EndUpdates;
    if ( (char *)EndUpdates == (char *)CSwitchThumbnailFactory::EndUpdates )
      CSwitchThumbnailFactory::EndUpdates(ptr, 0);
    else
      EndUpdates(ptr, 0);
    v41 = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( v41 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      v41(ptr);
  }
}
