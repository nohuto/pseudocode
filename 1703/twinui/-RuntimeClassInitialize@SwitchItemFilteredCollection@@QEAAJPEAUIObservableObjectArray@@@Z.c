/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800EDDB0
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x1800F4588 (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D2988 (-InternalRelease@-$ComPtr@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@@WRL@.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800DCC08 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIObservablePropertyCallback@@@WRL@Microsoft@@$0PPPPP.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800ED770 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800ED890 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800EE6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800F1A6C (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register @ 0x1800F3358 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArrayChanged__an.c)
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800F3738 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3738.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEAVSwitchItemFilteredCollection@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@AEAPEAVSwitchItemFilteredCollection@@@Z @ 0x1800FAFE0 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEA.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::RuntimeClassInitialize(
        SwitchItemFilteredCollection *this,
        IObservableObjectArray *pParentSwitchItemCollection)
{
  WeakReference::CWeakRefSource<SwitchItemFilteredCollection> *p_weakRef; // rbx
  HRESULT v5; // eax
  HRESULT v6; // ebx
  Microsoft::WRL::ComPtr<IObservableObjectArray> *p_spParentSwitchItemCollection; // r15
  unsigned int v8; // r14d
  ObservableObjectArray *ptr; // rcx
  __int64 (__fastcall *GetAt)(ObservableObjectArray *, unsigned int, const _GUID *, void **); // rax
  int v11; // eax
  IMalloc *v12; // r8
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IObservableItem> *v14; // rdx
  IObservableItem *v15; // r9
  HRESULT v16; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v17; // rcx
  void (*Release)(void); // rax
  unsigned int v20; // edx
  unsigned int v21; // edx
  void *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int cParentItems; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+70h] [rbp+40h] BYREF

  p_weakRef = &this->_weakRef;
  spItem.ptr_ = (IObservableItem *)this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<SwitchItemFilteredCollection>>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CSwitchItemGrid> > *)&this->_weakRef);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemFilteredCollection>,WeakReference::CWeakReference<SwitchItemFilteredCollection>,SwitchItemFilteredCollection * &>(
         &p_weakRef->_spWeakRef.ptr_,
         (SwitchItemFilteredCollection **)&spItem);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x31u, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", v5);
    v20 = 419;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v6);
    return (unsigned int)v6;
  }
  v6 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChanged__anonymous_namespace_::ObservableObjectArrayEventRegistration_::Register((IObservableObjectArray *)&this->_parentCollectionEventListener);
  if ( v6 < 0 )
  {
    v20 = 421;
    goto LABEL_27;
  }
  v6 = EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register((IObservableObjectArray *)&this->_parentCollectionBeginEndEventListener);
  if ( v6 < 0 )
  {
    v20 = 422;
    goto LABEL_27;
  }
  p_spParentSwitchItemCollection = &this->_spParentSwitchItemCollection;
  Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
    &this->_spParentSwitchItemCollection,
    pParentSwitchItemCollection);
  v6 = p_spParentSwitchItemCollection->ptr_->GetCount(p_spParentSwitchItemCollection->ptr_, &cParentItems);
  if ( v6 < 0 )
  {
    v20 = 427;
    goto LABEL_27;
  }
  v8 = 0;
  if ( !cParentItems )
    return 0LL;
  while ( 1 )
  {
    spItem.ptr_ = 0LL;
    ptr = (ObservableObjectArray *)p_spParentSwitchItemCollection->ptr_;
    GetAt = (__int64 (__fastcall *)(ObservableObjectArray *, unsigned int, const _GUID *, void **))p_spParentSwitchItemCollection->ptr_->GetAt;
    if ( GetAt == ObservableObjectArray::GetAt )
      v11 = ObservableObjectArray::GetAt(ptr, v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
    else
      v11 = GetAt(ptr, v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&spItem.ptr_);
    v6 = v11;
    if ( v11 < 0 )
    {
      v21 = 431;
      goto LABEL_29;
    }
    celem = this->_rgItems._celem;
    if ( celem == this->_rgItems._celemCapacity )
    {
      v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IObservablePropertyCallback>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IObservablePropertyCallback>>>::_EnsureCapacity(
             (CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject> > > *)&this->_rgItems,
             celem + 1,
             v12);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x2Eu,
          "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
          v6);
        goto LABEL_16;
      }
    }
    v14 = &this->_rgItems._parray[this->_rgItems._celem++];
    if ( v14 )
    {
      v14->ptr_ = spItem.ptr_;
      v15 = spItem.ptr_;
      if ( !spItem.ptr_ )
        goto LABEL_14;
      spItem.ptr_->AddRef(spItem.ptr_);
    }
    v15 = spItem.ptr_;
LABEL_14:
    v16 = ObservableObjectArray::_FireNotification(
            this,
             IVirtualDesktopNotification::`vcall'{24,{flat}},
            BulkItemAdded,
            v15);
    v6 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2Fu,
        "shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
        v16);
LABEL_16:
    if ( v6 < 0 )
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
    if ( ++v8 >= cParentItems )
      return 0LL;
  }
  v21 = 432;
LABEL_29:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v21,
    "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    v6);
  Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease(&spItem);
  return (unsigned int)v6;
}
