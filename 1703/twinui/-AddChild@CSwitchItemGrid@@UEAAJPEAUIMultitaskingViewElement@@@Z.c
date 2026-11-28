/*
 * XREFs of ?AddChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800DAF90
 * Callers:
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800DA590 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z @ 0x1800C8B70 (-SetHostMonitorSize@CSwitchItemElement@@UEAAXAEBUCSize@Geometry@@@Z.c)
 *     ?SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z @ 0x1800E1BE0 (-SetController@CSwitchItemElement@@UEAAXPEAUISwitchItemController@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VHotTrackingElement@@U?$InterfaceList@UIMultitaskingViewGridElement@@U?$InterfaceList@UISwitchItemElement@@U?$InterfaceList@UIGlyphButtonHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8300 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VHotTrackingElement@@U-$InterfaceList@UIMultitas.c)
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800EA460 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::AddChild(
        CSwitchItemGrid *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pElement)
{
  IMultitaskingViewElement_vtbl *v2; // rax
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  unsigned int v7; // ebx
  Geometry::CSize *p_hostSize; // rdx
  void (__fastcall *SetHostMonitorSize)(IMultitaskingViewGridElement *, const Geometry::CSize *); // rax
  ISwitchItemController *ptr; // rdx
  void (__fastcall *SetController)(IMultitaskingViewGridElement *, ISwitchItemController *); // rax
  HRESULT v12; // eax
  IMultitaskingViewGridElement *v13; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IMultitaskingViewGridElement> spGridElement; // [rsp+38h] [rbp+10h] BYREF

  v2 = (IMultitaskingViewElement_vtbl *)pElement->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil> > > >,0,1>::HotTrackingElement::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,1,1>::CMultitaskingViewElementBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>::Microsoft::WRL::ChainInterfaces<IAnimatableMultitaskingViewElement,IMultitaskingViewElement,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IAnimatableMultitaskingViewElement::IMultitaskingViewElement::IUnknown::__vftable;
  spGridElement.ptr_ = 0LL;
  QueryInterface = v2->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  pElement,
                  &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932,
                  (void **)&spGridElement.ptr_);
  else
    Interface = QueryInterface(pElement, &GUID_dda13508_825c_43f9_bcd8_7d0dc0e5d932, (void **)&spGridElement.ptr_);
  v7 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF4u,
      "shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      Interface);
  }
  else
  {
    p_hostSize = &this->_hostSize;
    SetHostMonitorSize = spGridElement.ptr_->SetHostMonitorSize;
    if ( (char *)SetHostMonitorSize == (char *)CSwitchItemElement::SetHostMonitorSize )
      CSwitchItemElement::SetHostMonitorSize((CSwitchItemElement *)spGridElement.ptr_, p_hostSize);
    else
      SetHostMonitorSize(spGridElement.ptr_, p_hostSize);
    ptr = this->_spSwitchItemController.ptr_;
    SetController = spGridElement.ptr_->SetController;
    if ( (char *)SetController == (char *)CSwitchItemElement::SetController )
      CSwitchItemElement::SetController((CSwitchItemElement *)spGridElement.ptr_, ptr);
    else
      SetController(spGridElement.ptr_, ptr);
    v12 = CMultitaskingViewElementBase::AddChild(this, pElement);
    v7 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xFBu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v12);
  }
  v13 = spGridElement.ptr_;
  if ( spGridElement.ptr_ )
  {
    spGridElement.ptr_ = 0LL;
    v13->Release(v13);
  }
  return v7;
}
