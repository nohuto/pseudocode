/*
 * XREFs of ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800DA590
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800DAD20 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z @ 0x18032AB70 (-ItemAdded@CSwitchItemGrid@@UEAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D9E80 (-CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactor.c)
 *     ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DAF90 (-AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E83C0 (-Release@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitaskingVie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::_AddElementForObject(
        CSwitchItemGrid *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pItemData)
{
  CSwitchItemElementFactory *ptr; // rcx
  ISwitchThumbnailFactory *v4; // r8
  __int64 (__fastcall *CreateElementForObject)(CSwitchItemElementFactory *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, ISwitchThumbnailFactory *, const _GUID *, void **); // rax
  HRESULT ElementForObject; // eax
  HRESULT (__fastcall *AddChild)(IMultitaskingViewElement *, IMultitaskingViewElement *); // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v10; // rcx
  void (*Release)(void); // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spChild; // [rsp+40h] [rbp+8h] BYREF

  spChild.ptr_ = 0LL;
  ptr = (CSwitchItemElementFactory *)this->_spSwitchElementFactory.ptr_;
  v4 = this->_spThumbnailFactory.ptr_;
  CreateElementForObject = (__int64 (__fastcall *)(CSwitchItemElementFactory *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, ISwitchThumbnailFactory *, const _GUID *, void **))ptr->CreateElementForObject;
  if ( CreateElementForObject == CSwitchItemElementFactory::CreateElementForObject )
    ElementForObject = CSwitchItemElementFactory::CreateElementForObject(
                         ptr,
                         pItemData,
                         v4,
                         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                         (void **)&spChild.ptr_);
  else
    ElementForObject = CreateElementForObject(
                         ptr,
                         pItemData,
                         v4,
                         &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
                         (void **)&spChild.ptr_);
  if ( ElementForObject < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x33Cu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", ElementForObject);
LABEL_7:
    v9 = 0;
    goto LABEL_8;
  }
  AddChild = this->AddChild;
  if ( (char *)AddChild == (char *)CSwitchItemGrid::AddChild )
    v8 = CSwitchItemGrid::AddChild(this, spChild.ptr_);
  else
    v8 = AddChild(this, spChild.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
    goto LABEL_7;
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x33Eu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v8);
LABEL_8:
  v10 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spChild.ptr_;
  if ( spChild.ptr_ )
  {
    spChild.ptr_ = 0LL;
    Release = (void (*)(void))v10->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
    else
      Release();
  }
  return v9;
}
