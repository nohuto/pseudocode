/*
 * XREFs of ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8C30
 * Callers:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800DB330 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimati.c)
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1800EA3A0 (-SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x1800BBAB0 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x1800CDB80 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     ?v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E15F0 (-v_LayoutChildren@CSwitchItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboard.c)
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E4630 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E7610 (-v_LayoutChildren@SwitchItemThumbnailElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 *     ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E8BC0 (-v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimation.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800E9F00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9F70 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EABE0 (-Release@-$RuntimeClass@U-$InterfaceList@VAccessibleElementBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::SetPosition(
        CMultitaskingViewElementBase *this,
        const Geometry::CRect *rc,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pCallback)
{
  char v5; // r14
  int left; // eax
  char v10; // r15
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *(__fastcall *GetAnimationCoordinator)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IAnimationCoordinator> *); // rax
  Microsoft::WRL::ComPtr<IAnimationCoordinator> *AnimationCoordinator; // rax
  IAnimationCoordinator *ptr; // r14
  AnimationCoordinatorItemType (__fastcall *GetItemType)(IMultitaskingViewElement *); // rax
  AnimationCoordinatorItemType ItemType; // eax
  HRESULT v16; // eax
  IRawElementProviderSimple *v17; // rcx
  HWND__ *(__fastcall *GetRootWindow)(IMultitaskingViewElement *); // rax
  HWND__ *RootWindow; // rax
  CMultitaskingViewElementBase_vtbl *v20; // rax
  HRESULT (__fastcall *GetAccessibleObject)(IMultitaskingViewElement *, const _GUID *, void **); // rax
  int v22; // eax
  signed int v23; // eax
  int v24; // ecx
  double v25; // xmm0_8
  int top; // edx
  unsigned int v27; // eax
  __m128i v28; // xmm0
  int v29; // eax
  int inited; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v31; // rcx
  void (*Release)(void); // rax
  IDCompThumbnail *v33; // rcx
  __int64 (__fastcall *SetRect)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  Geometry::CRect *p_rcElementPosition; // rdx
  void (__fastcall *v_LayoutChildren)(CMultitaskingViewElementBase *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // rax
  unsigned int v37; // edx
  bool doDefaultAction[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+38h] [rbp-C8h] BYREF
  wil::Variant newBoundingRectVariant; // [rsp+40h] [rbp-C0h] BYREF
  wil::Variant oldBoundingRectVariant; // [rsp+58h] [rbp-A8h] BYREF
  VARIANT newValue; // [rsp+70h] [rbp-90h] BYREF
  VARIANT oldValue; // [rsp+90h] [rbp-70h] BYREF
  long double oldBoundingRect[4]; // [rsp+B0h] [rbp-50h] BYREF
  long double newBoundingRect[4]; // [rsp+D0h] [rbp-30h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  LODWORD(accessibleObject.ptr_) = 0;
  v5 = 0;
  left = rc->left;
  doDefaultAction[0] = 1;
  if ( *(_QWORD *)&this->_rcElementPosition.left == __PAIR64__(rc->top, left)
    && this->_rcElementPosition.right == rc->right
    && this->_rcElementPosition.bottom == rc->bottom )
  {
    goto LABEL_4;
  }
  GetAnimationCoordinator = this->GetAnimationCoordinator;
  if ( (char *)GetAnimationCoordinator == (char *)CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator(
                             this,
                             (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)&accessibleObject);
  else
    AnimationCoordinator = GetAnimationCoordinator(
                             this,
                             (Microsoft::WRL::ComPtr<IAnimationCoordinator> *)&accessibleObject);
  ptr = AnimationCoordinator->ptr_;
  GetItemType = this->GetItemType;
  if ( (char *)GetItemType == (char *)CScrollViewerHost::GetItemType )
    ItemType = (unsigned int)CScrollViewerHost::GetItemType((CScrollViewerHost *)this);
  else
    ItemType = GetItemType(this);
  v16 = ptr->PositionChanged(ptr, ItemType, this, rc, doDefaultAction);
  v5 = 1;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0xAFu, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v16);
    goto LABEL_14;
  }
  if ( doDefaultAction[0] )
  {
LABEL_14:
    v10 = 1;
    goto LABEL_5;
  }
LABEL_4:
  v10 = 0;
LABEL_5:
  if ( (v5 & 1) != 0 )
  {
    v17 = accessibleObject.ptr_;
    if ( accessibleObject.ptr_ )
    {
      accessibleObject.ptr_ = 0LL;
      v17->Release(v17);
    }
  }
  if ( v10 )
  {
    newBoundingRectVariant.0 = ($CA3210F8C79437B5D3BCB10C00B4AEAF)this->_rcElementPosition;
    this->_rcElementPosition = *rc;
    if ( rc->left >= rc->right
      || rc->top >= rc->bottom
      || !UiaClientsAreListening()
      || !this->IsAccessible(this)
      || ((GetRootWindow = this->GetRootWindow,
           (char *)GetRootWindow != (char *)CMultitaskingViewElementBase::GetRootWindow)
        ? ((char *)GetRootWindow != (char *)CMultitaskingViewFrameElement::GetRootWindow
         ? (RootWindow = GetRootWindow(this))
         : (RootWindow = CMultitaskingViewFrameElement::GetRootWindow((CMultitaskingViewFrameElement *)this)))
        : (RootWindow = CMultitaskingViewElementBase::GetRootWindow(this)),
          !RootWindow) )
    {
LABEL_34:
      if ( this->_rcElementPosition.left < this->_rcElementPosition.right
        && this->_rcElementPosition.top < this->_rcElementPosition.bottom )
      {
        v33 = this->_spThumbnail.ptr_;
        if ( v33 )
        {
          SetRect = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, const tagRECT *, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *))v33->SetRect;
          p_rcElementPosition = &this->_rcElementPosition;
          if ( SetRect == CDCompAbstractThumbnail::SetRect )
            CDCompAbstractThumbnail::SetRect((CDCompAbstractThumbnail *)v33, p_rcElementPosition, animation, pCallback);
          else
            SetRect((CDCompAbstractThumbnail *)v33, p_rcElementPosition, animation, pCallback);
        }
        v_LayoutChildren = this->v_LayoutChildren;
        if ( v_LayoutChildren == CMultitaskingViewElementBase::v_LayoutChildren )
        {
          CMultitaskingViewElementBase::v_LayoutChildren(this, animation, pCallback);
        }
        else if ( (char *)v_LayoutChildren == (char *)CSwitchItemElement::v_LayoutChildren )
        {
          CSwitchItemElement::v_LayoutChildren((CSwitchItemElement *)this, animation, pCallback);
        }
        else if ( (char *)v_LayoutChildren == (char *)SwitchItemThumbnailElement::v_LayoutChildren )
        {
          SwitchItemThumbnailElement::v_LayoutChildren((SwitchItemThumbnailElement *)this, animation, pCallback);
        }
        else
        {
          v_LayoutChildren(this, animation, pCallback);
        }
        if ( this->_pointerTracking.state == Telemetry )
          CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
      }
      return;
    }
    v20 = this->__vftable;
    accessibleObject.ptr_ = 0LL;
    GetAccessibleObject = v20->GetAccessibleObject;
    if ( (char *)GetAccessibleObject == (char *)CMultitaskingViewElementBase::GetAccessibleObject )
      v22 = CMultitaskingViewElementBase::GetAccessibleObject(
              this,
              &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
              (void **)&accessibleObject.ptr_);
    else
      v22 = GetAccessibleObject(this, &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c, (void **)&accessibleObject.ptr_);
    if ( v22 < 0 )
    {
LABEL_31:
      v31 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)accessibleObject.ptr_;
      if ( accessibleObject.ptr_ )
      {
        accessibleObject.ptr_ = 0LL;
        Release = (void (*)(void))v31->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<AccessibleElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v31);
        else
          Release();
      }
      goto LABEL_34;
    }
    v23 = newBoundingRectVariant.decVal.Lo32 - *(_DWORD *)&newBoundingRectVariant.vt;
    oldBoundingRectVariant.vt = 0;
    v24 = rc->left;
    v25 = (double)*(int *)&newBoundingRectVariant.vt;
    newBoundingRectVariant.vt = 0;
    oldBoundingRect[0] = v25;
    top = rc->top;
    oldBoundingRect[2] = (double)v23;
    v27 = rc->right - v24;
    oldBoundingRect[1] = (double)(int)newBoundingRectVariant.decVal.Hi32;
    oldBoundingRect[3] = (double)(newBoundingRectVariant.decVal.Mid32 - newBoundingRectVariant.decVal.Hi32);
    newBoundingRect[0] = (double)v24;
    v28 = _mm_cvtsi32_si128(v27);
    v29 = rc->bottom - top;
    *(_QWORD *)&newBoundingRect[2] = *(_OWORD *)&_mm_cvtepi32_pd(v28);
    newBoundingRect[1] = (double)top;
    newBoundingRect[3] = (double)v29;
    inited = InitVariantFromDoubleArray(oldBoundingRect, 4u, &oldBoundingRectVariant);
    if ( inited < 0 )
    {
      v37 = 191;
    }
    else
    {
      inited = InitVariantFromDoubleArray(newBoundingRect, 4u, &newBoundingRectVariant);
      if ( inited < 0 )
      {
        v37 = 192;
      }
      else
      {
        newValue = newBoundingRectVariant.tagVARIANT;
        oldValue = oldBoundingRectVariant.tagVARIANT;
        inited = UiaRaiseAutomationPropertyChangedEvent(accessibleObject.ptr_, 30001, &oldValue, &newValue);
        if ( inited >= 0 )
        {
LABEL_30:
          VariantClear(&newBoundingRectVariant);
          VariantClear(&oldBoundingRectVariant);
          goto LABEL_31;
        }
        v37 = 194;
      }
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v37, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", inited);
    goto LABEL_30;
  }
}
