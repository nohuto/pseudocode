/*
 * XREFs of ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2D50
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800C435C (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D1960 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D2578 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D5E34 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D70B4 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x1800AA0F0 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x1800B7650 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C0710 (-v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C0930 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800C0C00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800C12E0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800C2FD0 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800D0FA0 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1802FC288 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::AddChild(
        CMultitaskingViewElementBase *this,
        CScrollViewerHost *pElement)
{
  CMultitaskingViewElementBase_vtbl *v2; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *(__fastcall *GetAnimationCoordinator)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IAppLayoutItem> *); // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> *AnimationCoordinator; // rax
  IAppLayoutItem *ptr; // rsi
  AnimationCoordinatorItemType (__fastcall *GetItemType)(IMultitaskingViewElement *); // rax
  AnimationCoordinatorItemType ItemType; // eax
  HRESULT v10; // eax
  char v11; // si
  IRawElementProviderSimple *v12; // rcx
  HRESULT (__fastcall *SetParent)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  int v14; // eax
  unsigned __int64 v15; // r8
  unsigned int v16; // esi
  HRESULT (__fastcall *v_AddChildToArray)(CMultitaskingViewElementBase *, IMultitaskingViewElement *); // rax
  int v18; // eax
  HWND__ *(__fastcall *GetRootWindow)(IMultitaskingViewElement *); // rax
  HWND__ *RootWindow; // rax
  IMultitaskingViewElement_vtbl *v22; // rax
  HRESULT (__fastcall *GetAccessibleObject)(IMultitaskingViewElement *, const _GUID *, void **); // rax
  HRESULT v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // edx
  IDCompThumbnail *v27; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  bool fDoDefaultAction; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+58h] [rbp+28h] BYREF

  v2 = this->__vftable;
  fDoDefaultAction = 1;
  GetAnimationCoordinator = (Microsoft::WRL::ComPtr<IAppLayoutItem> *(__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))v2->GetAnimationCoordinator;
  if ( GetAnimationCoordinator == CMultitaskingViewElementBase::GetAnimationCoordinator )
    AnimationCoordinator = CMultitaskingViewElementBase::GetAnimationCoordinator(
                             this,
                             (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&accessibleObject);
  else
    AnimationCoordinator = GetAnimationCoordinator(this, (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&accessibleObject);
  ptr = AnimationCoordinator->ptr_;
  GetItemType = pElement->GetItemType;
  if ( (char *)GetItemType == (char *)CScrollViewerHost::GetItemType )
    ItemType = (unsigned int)CScrollViewerHost::GetItemType(pElement);
  else
    ItemType = GetItemType(pElement);
  v10 = ((__int64 (__fastcall *)(IAppLayoutItem *, _QWORD, CScrollViewerHost *, bool *))ptr->GetType)(
          ptr,
          (unsigned int)ItemType,
          pElement,
          &fDoDefaultAction);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3Du, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v10);
    goto LABEL_7;
  }
  if ( fDoDefaultAction )
  {
LABEL_7:
    v11 = 1;
    goto LABEL_8;
  }
  v11 = 0;
LABEL_8:
  v12 = accessibleObject.ptr_;
  if ( accessibleObject.ptr_ )
  {
    accessibleObject.ptr_ = 0LL;
    v12->Release(v12);
  }
  if ( !v11 )
    return 0LL;
  SetParent = pElement->SetParent;
  if ( (char *)SetParent == (char *)CMultitaskingViewElementBase::SetParent )
    v14 = CMultitaskingViewElementBase::SetParent(pElement, this);
  else
    v14 = SetParent(pElement, this);
  v16 = v14;
  if ( v14 < 0 )
  {
    v25 = 63;
  }
  else
  {
    v_AddChildToArray = this->v_AddChildToArray;
    if ( (char *)v_AddChildToArray == (char *)CMultitaskingViewElementBase::v_AddChildToArray )
    {
      v18 = CMultitaskingViewElementBase::v_AddChildToArray(
              this,
              (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CShrinkButtonElement,IMultitaskingViewDragSource,ISwitchItemThumbnailElement> *)pElement,
              v15);
    }
    else if ( (char *)v_AddChildToArray == (char *)CSwitchItemGrid::v_AddChildToArray )
    {
      v18 = CSwitchItemGrid::v_AddChildToArray((CSwitchItemGrid *)this, pElement);
    }
    else
    {
      v18 = v_AddChildToArray(this, pElement);
    }
    v16 = v18;
    if ( v18 >= 0 )
    {
      if ( !UiaClientsAreListening()
        || !this->IsAccessible(this)
        || ((GetRootWindow = this->GetRootWindow,
             (char *)GetRootWindow != (char *)CMultitaskingViewElementBase::GetRootWindow)
          ? ((char *)GetRootWindow != (char *)CMultitaskingViewFrameElement::GetRootWindow
           ? (RootWindow = GetRootWindow(this))
           : (RootWindow = CMultitaskingViewFrameElement::GetRootWindow((CMultitaskingViewFrameElement *)this)))
          : (RootWindow = CMultitaskingViewElementBase::GetRootWindow(this)),
            !RootWindow) )
      {
LABEL_22:
        if ( this->_rcElementPosition.left < this->_rcElementPosition.right
          && this->_rcElementPosition.top < this->_rcElementPosition.bottom )
        {
          v27 = this->_spThumbnail.ptr_;
          if ( v27 )
            v27->SetRect(v27, &this->_rcElementPosition, None, 0LL);
          this->v_LayoutChildren(this, None, 0LL);
          if ( this->_pointerTracking.state == Telemetry )
            CMultitaskingViewElementBase::_PointerMove(this, &this->_pointerTracking.lastEvent);
        }
        return 0LL;
      }
      v22 = (IMultitaskingViewElement_vtbl *)pElement->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,IScrollButtonContainerHost>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewElementBase,IScrollButtonContainerHost>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewElementBase,IScrollButtonContainerHost>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
      accessibleObject.ptr_ = 0LL;
      if ( v22->IsAccessible(pElement) )
      {
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
        GetAccessibleObject = pElement->GetAccessibleObject;
        if ( (char *)GetAccessibleObject == (char *)CMultitaskingViewElementBase::GetAccessibleObject )
          v24 = CMultitaskingViewElementBase::GetAccessibleObject(
                  pElement,
                  &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,IInvokeProvider,ISelectionProvider,ISelectionItemProvider,IScrollProvider,IScrollItemProvider> **)&accessibleObject);
        else
          v24 = GetAccessibleObject(
                  pElement,
                  &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                  (void **)&accessibleObject.ptr_);
        if ( v24 < 0 )
        {
          v26 = 68;
        }
        else
        {
          v24 = UiaRaiseStructureChangedEvent(accessibleObject.ptr_, StructureChangeType_ChildAdded, 0LL, 0);
          if ( v24 >= 0 )
            goto LABEL_33;
          v26 = 70;
        }
        wil::details::in1diag3::_Log_Hr(retaddr, v26, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v24);
      }
LABEL_33:
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
      goto LABEL_22;
    }
    v25 = 64;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v25,
    "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
    v16);
  return v16;
}
