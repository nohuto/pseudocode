/*
 * XREFs of ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1800DB99C
 * Callers:
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x1800DB730 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x1800DC520 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 *     ?ResetScroll@CScrollViewer@@UEAAXXZ @ 0x1800DC720 (-ResetScroll@CScrollViewer@@UEAAXXZ.c)
 *     ?Scroll@CScrollViewer@@UEAAXI@Z @ 0x180339970 (-Scroll@CScrollViewer@@UEAAXI@Z.c)
 *     ?SetScrollPercent@CScrollViewer@@UEAAXN@Z @ 0x180339A20 (-SetScrollPercent@CScrollViewer@@UEAAXN@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B8E40 (-GetTotalRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?GetVisibleRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B8E50 (-GetVisibleRect@CSwitchItemGrid@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800CD748 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ??$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z @ 0x1800D9980 (--$SendUiaPropertyEvent@N@ElementHelpers@@YAJPEAUIMultitaskingViewElement@@HNN@Z.c)
 *     ??$As@UIScrollButtonContainerHost@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollButtonContainerHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9AC4 (--$As@UIScrollButtonContainerHost@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z @ 0x1800DA870 (-NotifyVisibleRectChanged@CSwitchItemGrid@@UEAAXAEBUtagRECT@@@Z.c)
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x1800DC710 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x180186CB4 (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CScrollViewer::_ApplyScroll(CScrollViewer *this, int cyOffset, bool fForceNotifyVisibleRectChanged)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0> *v3; // rsi
  bool (__fastcall *IsHorizontal)(IScrollViewer *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0> *v8; // rcx
  bool v9; // al
  IScrollableElement *ptr; // rcx
  Geometry::CRect *(__fastcall *GetVisibleRect)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v12; // rax
  __m128i v13; // xmm0
  IScrollableElement *v14; // rcx
  int v15; // ebx
  Geometry::CRect *(__fastcall *GetTotalRect)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v17; // rax
  __m128i v18; // xmm0
  int v19; // edx
  bool (__fastcall *v20)(IScrollViewer *); // rax
  bool v21; // al
  IScrollableElement *v22; // rcx
  Geometry::CRect *(__fastcall *v23)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v24; // rax
  __m128i v25; // xmm0
  IScrollableElement *v26; // rcx
  int v27; // ebx
  Geometry::CRect *(__fastcall *v28)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v29; // rax
  __m128i v30; // xmm0
  int v31; // edx
  int v32; // edx
  bool (__fastcall *v33)(IScrollViewer *); // rax
  bool v34; // al
  IScrollableElement *v35; // rcx
  Geometry::CRect *(__fastcall *v36)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v37; // rax
  __m128i v38; // xmm0
  IScrollableElement *v39; // rcx
  int v40; // r15d
  Geometry::CRect *(__fastcall *v41)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v42; // rax
  __m128i v43; // xmm0
  int v44; // ebx
  bool (__fastcall *v45)(IScrollViewer *); // rax
  bool v46; // al
  IScrollableElement *v47; // rcx
  Geometry::CRect *(__fastcall *v48)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v49; // rax
  __m128i v50; // xmm0
  IScrollableElement *v51; // rcx
  int v52; // ebx
  Geometry::CRect *(__fastcall *v53)(IScrollableElement *, Geometry::CRect *); // rax
  Geometry::CRect *v54; // rax
  __m128i v55; // xmm0
  IScrollableElement *v56; // rcx
  Geometry::CRect *(__fastcall *v57)(IScrollableElement *, Geometry::CRect *); // rax
  bool (__fastcall *v58)(IScrollViewer *); // rax
  bool v59; // al
  bool v60; // zf
  int v61; // eax
  IScrollableElement *v62; // rcx
  void (__fastcall *NotifyVisibleRectChanged)(IScrollableElement *, const tagRECT *); // rax
  Geometry::CRect *VisibleRect; // rax
  Geometry::CRect *TotalRect; // rax
  Geometry::CRect *v66; // rax
  Geometry::CRect *v67; // rax
  Geometry::CRect *v68; // rax
  int v69; // ebx
  Geometry::CRect *v70; // rax
  Geometry::CRect *v71; // rax
  int v72; // r14d
  Geometry::CRect *v73; // rax
  long double v74; // xmm0_8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v75; // rax
  __m128i si128; // xmm1
  long double v77; // xmm6_8
  int cxyScrollOffset; // eax
  CScrollViewer_vtbl *v79; // rax
  char v80; // bl
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *v81; // rax
  HRESULT v82; // eax
  char v83; // r14
  CScrollViewer_vtbl *v84; // rax
  char v85; // r14
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *v86; // rax
  HRESULT v87; // eax
  unsigned int v88; // ebx
  long double v89; // xmm0_8
  Microsoft::WRL::ComPtr<ITaskService> doDefaultAction; // [rsp+38h] [rbp-39h] BYREF
  _BYTE rcVisible[40]; // [rsp+40h] [rbp-31h] OVERLAPPED BYREF
  Geometry::CRect result; // [rsp+68h] [rbp-9h] BYREF
  Geometry::CRect v93; // [rsp+78h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  LODWORD(doDefaultAction.ptr_) = 0;
  v3 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>;
  IsHorizontal = this->IsHorizontal;
  v8 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>;
  if ( (char *)IsHorizontal == (char *)CScrollViewer::IsHorizontal )
    v9 = CScrollViewer::IsHorizontal((CScrollViewer *)v8);
  else
    v9 = IsHorizontal(v8);
  if ( v9 )
  {
    VisibleRect = CScrollViewer::_GetVisibleRect(this, &result);
    v15 = VisibleRect->right - VisibleRect->left;
    TotalRect = CScrollViewer::_GetTotalRect(this, &v93);
    v19 = TotalRect->left - TotalRect->right;
  }
  else
  {
    ptr = this->_spScrollableChild.ptr_;
    GetVisibleRect = ptr->GetVisibleRect;
    if ( (char *)GetVisibleRect == (char *)CSwitchItemGrid::GetVisibleRect )
      v12 = CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)ptr, (Geometry::CRect *)&rcVisible[24]);
    else
      v12 = GetVisibleRect(ptr, (Geometry::CRect *)&rcVisible[24]);
    LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
    v13 = *(__m128i *)v12;
    HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
    *(__m128i *)&rcVisible[8] = v13;
    v14 = this->_spScrollableChild.ptr_;
    v15 = _mm_srli_si128(v13, 8).m128i_i32[1] - v13.m128i_i32[1];
    GetTotalRect = v14->GetTotalRect;
    if ( (char *)GetTotalRect == (char *)CSwitchItemGrid::GetTotalRect )
      v17 = CSwitchItemGrid::GetTotalRect((CSwitchItemGrid *)v14, (Geometry::CRect *)&rcVisible[8]);
    else
      v17 = GetTotalRect(v14, (Geometry::CRect *)&rcVisible[8]);
    LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
    v18 = *(__m128i *)v17;
    HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
    *(__m128i *)&rcVisible[24] = v18;
    v19 = v18.m128i_i32[1] - _mm_srli_si128(v18, 8).m128i_i32[1];
  }
  if ( cyOffset > v15 + v19 )
  {
    v32 = cyOffset;
  }
  else
  {
    v20 = v3->IsHorizontal;
    if ( (char *)v20 == (char *)CScrollViewer::IsHorizontal )
      v21 = CScrollViewer::IsHorizontal((CScrollViewer *)v3);
    else
      v21 = v20(v3);
    if ( v21 )
    {
      v66 = CScrollViewer::_GetVisibleRect(this, &v93);
      v27 = v66->right - v66->left;
      v67 = CScrollViewer::_GetTotalRect(this, (Geometry::CRect *)&rcVisible[24]);
      v31 = v67->left - v67->right;
    }
    else
    {
      v22 = this->_spScrollableChild.ptr_;
      v23 = v22->GetVisibleRect;
      if ( (char *)v23 == (char *)CSwitchItemGrid::GetVisibleRect )
        v24 = CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)v22, (Geometry::CRect *)&rcVisible[24]);
      else
        v24 = v23(v22, (Geometry::CRect *)&rcVisible[24]);
      LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
      v25 = *(__m128i *)v24;
      HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
      *(__m128i *)&rcVisible[8] = v25;
      v26 = this->_spScrollableChild.ptr_;
      v27 = _mm_srli_si128(v25, 8).m128i_i32[1] - v25.m128i_i32[1];
      v28 = v26->GetTotalRect;
      if ( (char *)v28 == (char *)CSwitchItemGrid::GetTotalRect )
        v29 = CSwitchItemGrid::GetTotalRect((CSwitchItemGrid *)v26, (Geometry::CRect *)&rcVisible[8]);
      else
        v29 = v28(v26, (Geometry::CRect *)&rcVisible[8]);
      LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
      v30 = *(__m128i *)v29;
      HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
      *(__m128i *)&rcVisible[24] = v30;
      v31 = v30.m128i_i32[1] - _mm_srli_si128(v30, 8).m128i_i32[1];
    }
    v32 = v27 + v31;
  }
  if ( v32 > 0 )
  {
    cyOffset = 0;
  }
  else
  {
    v33 = v3->IsHorizontal;
    if ( (char *)v33 == (char *)CScrollViewer::IsHorizontal )
      v34 = CScrollViewer::IsHorizontal((CScrollViewer *)v3);
    else
      v34 = v33(v3);
    if ( v34 )
    {
      v68 = CScrollViewer::_GetVisibleRect(this, &v93);
      v69 = v68->right - v68->left;
      v70 = CScrollViewer::_GetTotalRect(this, &result);
      v44 = v70->left + v69 - v70->right;
    }
    else
    {
      v35 = this->_spScrollableChild.ptr_;
      v36 = v35->GetVisibleRect;
      if ( (char *)v36 == (char *)CSwitchItemGrid::GetVisibleRect )
        v37 = CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)v35, (Geometry::CRect *)&rcVisible[24]);
      else
        v37 = v36(v35, (Geometry::CRect *)&rcVisible[24]);
      LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
      v38 = *(__m128i *)v37;
      HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
      *(__m128i *)&rcVisible[8] = v38;
      v39 = this->_spScrollableChild.ptr_;
      v40 = _mm_srli_si128(v38, 8).m128i_i32[1] - v38.m128i_i32[1];
      v41 = v39->GetTotalRect;
      if ( (char *)v41 == (char *)CSwitchItemGrid::GetTotalRect )
        v42 = CSwitchItemGrid::GetTotalRect((CSwitchItemGrid *)v39, (Geometry::CRect *)&rcVisible[8]);
      else
        v42 = v41(v39, (Geometry::CRect *)&rcVisible[8]);
      LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
      v43 = *(__m128i *)v42;
      HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
      *(__m128i *)&rcVisible[24] = v43;
      v44 = v40 + v43.m128i_i32[1] - _mm_srli_si128(v43, 8).m128i_i32[1];
    }
    if ( cyOffset <= v44 )
    {
      v45 = v3->IsHorizontal;
      if ( (char *)v45 == (char *)CScrollViewer::IsHorizontal )
        v46 = CScrollViewer::IsHorizontal((CScrollViewer *)v3);
      else
        v46 = v45(v3);
      if ( v46 )
      {
        v71 = CScrollViewer::_GetVisibleRect(this, &v93);
        v72 = v71->right - v71->left;
        v73 = CScrollViewer::_GetTotalRect(this, (Geometry::CRect *)&rcVisible[24]);
        cyOffset = v73->left + v72 - v73->right;
      }
      else
      {
        v47 = this->_spScrollableChild.ptr_;
        v48 = v47->GetVisibleRect;
        if ( (char *)v48 == (char *)CSwitchItemGrid::GetVisibleRect )
          v49 = CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)v47, (Geometry::CRect *)&rcVisible[24]);
        else
          v49 = v48(v47, (Geometry::CRect *)&rcVisible[24]);
        LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
        v50 = *(__m128i *)v49;
        HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
        *(__m128i *)&rcVisible[8] = v50;
        v51 = this->_spScrollableChild.ptr_;
        v52 = _mm_srli_si128(v50, 8).m128i_i32[1] - v50.m128i_i32[1];
        v53 = v51->GetTotalRect;
        if ( (char *)v53 == (char *)CSwitchItemGrid::GetTotalRect )
          v54 = CSwitchItemGrid::GetTotalRect((CSwitchItemGrid *)v51, (Geometry::CRect *)&rcVisible[8]);
        else
          v54 = v53(v51, (Geometry::CRect *)&rcVisible[8]);
        LODWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.left;
        v55 = *(__m128i *)v54;
        HIDWORD(doDefaultAction.ptr_) = -this->_rcElementPosition.top;
        *(__m128i *)&rcVisible[24] = v55;
        cyOffset = v52 + v55.m128i_i32[1] - _mm_srli_si128(v55, 8).m128i_i32[1];
      }
    }
  }
  if ( cyOffset == this->_cxyScrollOffset )
  {
    if ( !fForceNotifyVisibleRectChanged )
      return;
    goto LABEL_39;
  }
  v74 = v3->GetScrollPercent(v3);
  v75 = v3->__vftable;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v77 = v74;
  this->_cxyScrollOffset = cyOffset;
  *(__m128i *)&rcVisible[24] = si128;
  v60 = !v75->IsHorizontal(v3);
  cxyScrollOffset = this->_cxyScrollOffset;
  if ( v60 )
  {
    *(_DWORD *)&rcVisible[36] += cxyScrollOffset;
    *(_DWORD *)&rcVisible[28] += cxyScrollOffset;
  }
  else
  {
    *(_DWORD *)&rcVisible[24] += cxyScrollOffset;
    *(_DWORD *)&rcVisible[32] += cxyScrollOffset;
  }
  v79 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  v80 = 1;
  rcVisible[0] = 1;
  v81 = v79->GetAnimationCoordinator(this, (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)&result);
  v82 = v81->ptr_->PositionChanged(v81->ptr_, ScrollViewport, this, (const Geometry::CRect *)&rcVisible[24], rcVisible);
  if ( v82 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x144u,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v82);
LABEL_72:
    v83 = 1;
    goto LABEL_73;
  }
  if ( rcVisible[0] )
    goto LABEL_72;
  v83 = 0;
LABEL_73:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
  if ( v83 )
    this->_spScrollVisual.ptr_->SetRect(this->_spScrollVisual.ptr_, (const tagRECT *)&rcVisible[24], None, 0LL);
  v84 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableScrollViewer,IScrollViewer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  doDefaultAction.ptr_ = 0LL;
  v85 = 2;
  if ( !v84->GetParent(this, (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&rcVisible[8])->ptr_ )
    goto LABEL_78;
  v85 = 6;
  v86 = this->GetParent(this, &result);
  v87 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollButtonContainerHost>(
          v86,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IScrollButtonContainerHost> >)&doDefaultAction);
  if ( v87 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x14Cu,
      "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp",
      v87);
LABEL_78:
    v80 = 0;
  }
  if ( (v85 & 4) != 0 )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&result);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&rcVisible[8]);
  if ( v80 )
    ((void (__fastcall *)(ITaskService *))doDefaultAction.ptr_->GetIDsOfNames)(doDefaultAction.ptr_);
  v88 = v3->IsHorizontal(v3) ? 0xFFFFFFFE : 0;
  v89 = v3->GetScrollPercent(v3);
  ElementHelpers::SendUiaPropertyEvent<double>(this, v88 + 30055, v77, v89);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&doDefaultAction);
LABEL_39:
  v56 = this->_spScrollableChild.ptr_;
  v57 = v56->GetVisibleRect;
  if ( (char *)v57 == (char *)CSwitchItemGrid::GetVisibleRect )
    CSwitchItemGrid::GetVisibleRect((CSwitchItemGrid *)v56, (Geometry::CRect *)&rcVisible[8]);
  else
    v57(v56, (Geometry::CRect *)&rcVisible[8]);
  v58 = v3->IsHorizontal;
  if ( (char *)v58 == (char *)CScrollViewer::IsHorizontal )
    v59 = CScrollViewer::IsHorizontal((CScrollViewer *)v3);
  else
    v59 = v58(v3);
  v60 = !v59;
  v61 = -this->_cxyScrollOffset;
  if ( v60 )
  {
    *(_DWORD *)&rcVisible[20] -= this->_cxyScrollOffset;
    *(_DWORD *)&rcVisible[12] += v61;
  }
  else
  {
    *(_DWORD *)&rcVisible[8] -= this->_cxyScrollOffset;
    *(_DWORD *)&rcVisible[16] += v61;
  }
  v62 = this->_spScrollableChild.ptr_;
  NotifyVisibleRectChanged = v62->NotifyVisibleRectChanged;
  if ( (char *)NotifyVisibleRectChanged == (char *)CSwitchItemGrid::NotifyVisibleRectChanged )
    CSwitchItemGrid::NotifyVisibleRectChanged((CSwitchItemGrid *)v62, (const tagRECT *)&rcVisible[8]);
  else
    NotifyVisibleRectChanged(v62, (const tagRECT *)&rcVisible[8]);
}
