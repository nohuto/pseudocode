/*
 * XREFs of ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1801452DC
 * Callers:
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x180145164 (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@UEAAXXZ @ 0x1804297E0 (-Run@-$ObservablePropertyCallback@V_lambda_f388ba99653cfb86d5d2a92c071f58bb_@@@@UEAAXXZ.c)
 *     ?ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z @ 0x180429970 (-ViewVirtualDesktopChanged@SwitchItemFilteredCollection@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800E5FA4 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1801454C8 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180145970 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x18042CCCC (-_RemoveItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observ.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToItem(
        RTL_SRWLOCK *this,
        struct IObservableItem *a2,
        char a3)
{
  __int64 v6; // rbx
  struct IObservableItem *v7; // rcx
  __int64 v8; // rax
  void (*v9)(void); // rax
  void (__fastcall *v10)(struct IObservableItem *); // rax
  int v11; // r14d
  void (*v12)(void); // rax
  void (*v13)(void); // rax
  char v14; // bl
  void (__fastcall *v15)(struct IObservableItem *); // rax
  bool v16; // al
  int v18; // ebx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IObservableItem *v21; // [rsp+50h] [rbp+30h] BYREF
  struct IObservableItem *v22; // [rsp+58h] [rbp+38h] BYREF

  if ( a2 )
    (*(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)a2 + 8LL))(a2);
  v6 = 0LL;
  if ( !this[2].Ptr )
  {
LABEL_18:
    v14 = 0;
    goto LABEL_20;
  }
  while ( 1 )
  {
    v7 = (struct IObservableItem *)*((_QWORD *)this[1].Ptr + v6);
    if ( !v7 || !a2 )
      goto LABEL_17;
    if ( v7 == a2 )
      goto LABEL_19;
    v8 = *(_QWORD *)v7;
    v22 = 0LL;
    v21 = 0LL;
    if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      break;
    if ( (*(int (__fastcall **)(struct IObservableItem *, GUID *, struct IObservableItem **))v8)(
           v7,
           &GUID_00000000_0000_0000_c000_000000000046,
           &v22) >= 0 )
      goto LABEL_9;
LABEL_17:
    if ( (PVOID)++v6 >= this[2].Ptr )
      goto LABEL_18;
  }
  v9 = *(void (**)(void))(v8 + 8);
  v22 = v7;
  v9();
LABEL_9:
  if ( **(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v10 = *(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)a2 + 8LL);
    v21 = a2;
    v10(a2);
    v11 = 0;
LABEL_11:
    v12 = *(void (**)(void))(*(_QWORD *)v21 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v21);
    else
      v12();
  }
  else
  {
    v11 = (**(__int64 (__fastcall ***)(struct IObservableItem *, GUID *, struct IObservableItem **))a2)(
            a2,
            &GUID_00000000_0000_0000_c000_000000000046,
            &v21);
    if ( v11 >= 0 )
      goto LABEL_11;
  }
  v13 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
  if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v22);
  else
    v13();
  if ( v11 < 0 || v22 != v21 )
    goto LABEL_17;
LABEL_19:
  v14 = 1;
LABEL_20:
  if ( a2 )
  {
    v15 = *(void (__fastcall **)(struct IObservableItem *))(*(_QWORD *)a2 + 16LL);
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a2);
    else
      v15(a2);
  }
  v16 = SwitchItemFilteredCollection::_ItemMeetsFilterCriteria((SwitchItemFilteredCollection *)this, a2);
  if ( !v14 )
  {
    if ( v16 )
    {
      v21 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
      v18 = ObservableObjectArray::_AddItem(this, (__int64 *)&v21, a3 != 0 ? 2 : 0);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      if ( v18 < 0 )
      {
        v19 = 314LL;
        goto LABEL_36;
      }
    }
    return 0LL;
  }
  if ( v16 )
    return 0LL;
  v21 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
  v18 = ObservableObjectArray::_RemoveItem(this, &v21, a3 != 0 ? 3 : 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  if ( v18 >= 0 )
    return 0LL;
  v19 = 318LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)(unsigned int)v18);
  return (unsigned int)v18;
}
