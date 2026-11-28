/*
 * XREFs of ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800EE12C
 * Callers:
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x1800EDF90 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x180320010 (-SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiv.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x180320090 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800ED770 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1800EE2A0 (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE730 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToAllItems(SwitchItemFilteredCollection *this)
{
  int v1; // eax
  __int64 v3; // rdi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rcx
  HRESULT (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v9; // rcx
  void (*v10)(void); // rax
  HRESULT v11; // eax
  unsigned int v12; // edi
  ObservableObjectArray *ptr; // rcx
  __int64 (__fastcall *GetAt)(ObservableObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v15; // eax
  int v16; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  void (*Release)(void); // rax
  HRESULT v20; // r9d
  unsigned int v21; // edx
  void *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int cParentItems; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+58h] [rbp+28h] BYREF

  v1 = LODWORD(this->_rgItems._celem) - 1;
  v3 = v1;
  if ( v1 < 0 )
  {
LABEL_10:
    v11 = this->_spParentSwitchItemCollection.ptr_->GetCount(this->_spParentSwitchItemCollection.ptr_, &cParentItems);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x159u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v11);
      return v7;
    }
    v12 = 0;
    if ( !cParentItems )
      return 0LL;
    while ( 1 )
    {
      spItem.ptr_ = 0LL;
      ptr = (ObservableObjectArray *)this->_spParentSwitchItemCollection.ptr_;
      GetAt = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int, const _GUID *, void **))ptr->GetAt;
      if ( GetAt == ObservableObjectArray::GetAt )
        v15 = ObservableObjectArray::GetAt(ptr, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      else
        v15 = GetAt(ptr, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      v7 = v15;
      if ( v15 < 0 )
      {
        v21 = 349;
        goto LABEL_28;
      }
      v16 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, spItem.ptr_, 1);
      v7 = v16;
      if ( v16 < 0 )
        break;
      v17 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spItem.ptr_;
      if ( spItem.ptr_ )
      {
        spItem.ptr_ = 0LL;
        Release = (void (*)(void))v17->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
        else
          Release();
      }
      if ( ++v12 >= cParentItems )
        return 0LL;
    }
    v20 = v16;
    v21 = 350;
  }
  else
  {
    while ( 1 )
    {
      spItem.ptr_ = 0LL;
      v4 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_rgItems._parray[v3].ptr_;
      QueryInterface = (HRESULT (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, void **))v4->QueryInterface;
      v6 = QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
             (void **)&spItem.ptr_)
         : QueryInterface(v4, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
      v7 = v6;
      if ( v6 < 0 )
        break;
      v8 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, spItem.ptr_, 1);
      v7 = v8;
      if ( v8 < 0 )
      {
        v20 = v8;
        v21 = 338;
        goto LABEL_30;
      }
      v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)spItem.ptr_;
      if ( spItem.ptr_ )
      {
        spItem.ptr_ = 0LL;
        v10 = (void (*)(void))v9->Release;
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
        else
          v10();
      }
      if ( --v3 < 0 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(retaddr, 0x11u, "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp", v6);
    v21 = 337;
LABEL_28:
    v20 = v7;
  }
LABEL_30:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v20);
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
  return v7;
}
