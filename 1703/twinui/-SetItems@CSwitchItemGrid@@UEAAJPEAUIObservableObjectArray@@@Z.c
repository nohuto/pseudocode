/*
 * XREFs of ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800DAD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800B8E30 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x1800DA590 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800DAA50 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800DB3A0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister @ 0x1800F333C (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChangedBegi.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_0 @ 0x1800F3440 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3440.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register_0 @ 0x1800F3820 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3820.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::SetItems(CSwitchItemGrid *this, IObservableObjectArray *pItems)
{
  CSwitchItemGrid *v2; // rbx
  void (*GetChildren)(void); // rax
  void (__fastcall *RemoveAllDescendants)(IMultitaskingViewElement *); // rax
  HRESULT v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // ebp
  IObservableObjectArray_vtbl *v10; // rax
  HRESULT v11; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  void (*Release)(void); // rax
  HRESULT v14; // eax
  void (__fastcall *EndUpdates)(ISwitchItemGrid *); // rax
  unsigned int v17; // edx
  unsigned int v18; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int cItems; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spItemData; // [rsp+68h] [rbp+10h] BYREF

  v2 = (CSwitchItemGrid *)((char *)this - 200);
  GetChildren = (void (*)(void))this->GetChildren;
  if ( (char *)GetChildren == (char *)CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates(this);
  else
    GetChildren();
  RemoveAllDescendants = v2->RemoveAllDescendants;
  if ( (char *)RemoveAllDescendants == (char *)CSwitchItemGrid::RemoveAllDescendants )
    CSwitchItemGrid::RemoveAllDescendants(v2);
  else
    RemoveAllDescendants(v2);
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister(&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.clrPlate);
  EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Unregister(&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.glyphOpacity);
  if ( !pItems )
    goto LABEL_16;
  v7 = pItems->GetCount(pItems, &cItems);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x19Fu, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v7);
    goto LABEL_17;
  }
  v9 = 0;
  if ( cItems )
  {
    while ( 1 )
    {
      v10 = pItems->__vftable;
      spItemData.ptr_ = 0LL;
      v11 = v10->GetAt(pItems, v9, &GUID_00000000_0000_0000_c000_000000000046, (void **)&spItemData.ptr_);
      v8 = v11;
      if ( v11 < 0 )
        break;
      v11 = CSwitchItemGrid::_AddElementForObject(
              v2,
              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spItemData.ptr_);
      v8 = v11;
      if ( v11 < 0 )
      {
        v17 = 427;
        goto LABEL_27;
      }
      ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spItemData.ptr_;
      if ( spItemData.ptr_ )
      {
        spItemData.ptr_ = 0LL;
        Release = (void (*)(void))ptr->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
        else
          Release();
      }
      if ( ++v9 >= cItems )
        goto LABEL_14;
    }
    v17 = 426;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v17, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spItemData);
    goto LABEL_31;
  }
LABEL_14:
  v14 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register_0((IObservableObjectArray *)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.clrPlate);
  v8 = v14;
  if ( v14 < 0 )
  {
    v18 = 431;
  }
  else
  {
    v14 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register_0((IObservableObjectArray *)&this->_metrics.scrollMetrics.scrollButtonMetrics.hotTrackMetrics.glyphOpacity);
    v8 = v14;
    if ( v14 >= 0 )
    {
LABEL_16:
      v8 = 0;
      goto LABEL_17;
    }
    v18 = 432;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v18, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v14);
LABEL_31:
  v2->RemoveAllDescendants(v2);
LABEL_17:
  EndUpdates = v2->EndUpdates;
  if ( (char *)EndUpdates == (char *)CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(this);
  else
    EndUpdates((ISwitchItemGrid *)this);
  return v8;
}
