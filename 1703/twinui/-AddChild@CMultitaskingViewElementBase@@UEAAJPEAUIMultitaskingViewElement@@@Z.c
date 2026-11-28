/*
 * XREFs of ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460
 * Callers:
 *     ?RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMetrics@@AEBU_MARGINS@@AEBURelativeMargins@@IPEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800D6248 (-RuntimeClassInitialize@CScrollViewerHost@@QEAAJW4ScrollViewerHostFlags@@AEBUScrollViewerHostMet.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D8F24 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DAF90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800DC278 (-RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaski.c)
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800E0860 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ @ 0x1800BBAB0 (-GetRootWindow@CMultitaskingViewFrameElement@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetItemType@CScrollViewerHost@@UEAA?AW4AnimationCoordinatorItemType@@XZ @ 0x1800CDB80 (-GetItemType@CScrollViewerHost@@UEAA-AW4AnimationCoordinatorItemType@@XZ.c)
 *     ?v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DA350 (-v_AddChildToArray@CSwitchItemGrid@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800E91A0 (-v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ @ 0x1800E92B0 (-GetRootWindow@CMultitaskingViewElementBase@@UEAAPEAUHWND__@@XZ.c)
 *     ?GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@XZ @ 0x1800E9F00 (-GetAnimationCoordinator@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIAnimationCoordinator@@@.c)
 *     ?GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E9F70 (-GetAccessibleObject@CMultitaskingViewElementBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA930 (-SetParent@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180186D34 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::AddChild(
        CMultitaskingViewElementBase *this,
        CScrollViewerHost *pElement)
{
  CMultitaskingViewElementBase_vtbl *v3; // rax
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
  IMalloc *v15; // r8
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
  int fDoDefaultAction; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> accessibleObject; // [rsp+58h] [rbp+28h] BYREF

  fDoDefaultAction = 0;
  v3 = this->__vftable;
  LOBYTE(fDoDefaultAction) = 1;
  GetAnimationCoordinator = (Microsoft::WRL::ComPtr<IAppLayoutItem> *(__fastcall *)(CMultitaskingViewElementBase *, Microsoft::WRL::ComPtr<IAppLayoutItem> *))v3->GetAnimationCoordinator;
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
  v10 = ((__int64 (__fastcall *)(IAppLayoutItem *, _QWORD, CScrollViewerHost *, int *))ptr->GetType)(
          ptr,
          (unsigned int)ItemType,
          pElement,
          &fDoDefaultAction);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3Du, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", v10);
    goto LABEL_7;
  }
  if ( (_BYTE)fDoDefaultAction )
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
              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pElement,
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
      v22 = (IMultitaskingViewElement_vtbl *)pElement->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,IScrollButtonContainerHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::InterfaceList<IScrollButtonContainerHost,Microsoft::WRL::Details::Nil> >,0,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
      accessibleObject.ptr_ = 0LL;
      if ( v22->IsAccessible(pElement) )
      {
        Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&accessibleObject);
        GetAccessibleObject = pElement->GetAccessibleObject;
        if ( (char *)GetAccessibleObject == (char *)CMultitaskingViewElementBase::GetAccessibleObject )
          v24 = CMultitaskingViewElementBase::GetAccessibleObject(
                  pElement,
                  &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                  (void **)&accessibleObject.ptr_);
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
