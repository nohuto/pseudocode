/*
 * XREFs of ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z @ 0x180143090 (-_AddElementForObject@CSwitchItemGrid@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1801437C0 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180143A30 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180143E40 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180145970 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A0D4 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VOb.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A120 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A4D4 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A520 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemGrid::SetItems(CSwitchItemGrid *this, struct IObservableObjectArray *a2)
{
  CSwitchItemGrid *v2; // rbx
  void (*v6)(void); // rax
  void (__fastcall *v7)(CSwitchItemGrid *__hidden); // rax
  char *v8; // r15
  char *v9; // r12
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // ebp
  __int64 v13; // rax
  int v14; // eax
  struct IUnknown *v15; // rcx
  void (*Release)(void); // rax
  int v17; // eax
  void (__fastcall *v18)(CSwitchItemGrid *); // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  struct IUnknown *v24; // [rsp+68h] [rbp+10h] BYREF

  v2 = (CSwitchItemGrid *)((char *)this - 200);
  v6 = *(void (**)(void))(*(_QWORD *)this + 56LL);
  if ( (char *)v6 == (char *)CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates(this);
  else
    v6();
  v7 = *(void (__fastcall **)(CSwitchItemGrid *__hidden))(*(_QWORD *)v2 + 80LL);
  if ( v7 == CSwitchItemGrid::RemoveAllDescendants )
    CSwitchItemGrid::RemoveAllDescendants(v2);
  else
    v7(v2);
  v8 = (char *)this + 680;
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((char *)this + 680);
  v9 = (char *)this + 696;
  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Unregister((char *)this + 696);
  if ( !a2 )
    goto LABEL_16;
  v10 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v23);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  v12 = 0;
  if ( v23 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)a2;
      v24 = 0LL;
      v14 = (*(__int64 (__fastcall **)(struct IObservableObjectArray *, _QWORD, GUID *, struct IUnknown **))(v13 + 32))(
              a2,
              v12,
              &GUID_00000000_0000_0000_c000_000000000046,
              &v24);
      v11 = v14;
      if ( v14 < 0 )
        break;
      v14 = CSwitchItemGrid::_AddElementForObject(v2, v24);
      v11 = v14;
      if ( v14 < 0 )
      {
        v20 = 427LL;
        goto LABEL_27;
      }
      v15 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Release = (void (*)(void))v15->Release;
        if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
        else
          Release();
      }
      if ( ++v12 >= v23 )
        goto LABEL_14;
    }
    v20 = 426LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v24);
    goto LABEL_31;
  }
LABEL_14:
  v17 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
          v8,
          a2);
  v11 = v17;
  if ( v17 < 0 )
  {
    v21 = 431LL;
  }
  else
  {
    v17 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Register(
            v9,
            a2);
    v11 = v17;
    if ( v17 >= 0 )
    {
LABEL_16:
      v11 = 0;
      goto LABEL_17;
    }
    v21 = 432LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\grid.cpp",
    (const char *)(unsigned int)v17);
LABEL_31:
  (*(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v2 + 80LL))(v2);
LABEL_17:
  v18 = *(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)this + 64LL);
  if ( v18 == CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(this);
  else
    v18(this);
  return v11;
}
