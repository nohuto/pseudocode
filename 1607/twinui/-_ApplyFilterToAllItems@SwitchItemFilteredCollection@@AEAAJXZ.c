/*
 * XREFs of ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x180145164
 * Callers:
 *     ?SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiveMonitor@@@Z @ 0x180060D10 (-SetMonitorFilter@SwitchItemFilteredCollection@@UEAAJPEAUIImmersiveMonitorManager@@PEAUIImmersiv.c)
 *     ?SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationService@@PEAUIVirtualDesktop@@@Z @ 0x180145450 (-SetVirtualDesktopFilter@SwitchItemFilteredCollection@@UEAAJPEAUIVirtualDesktopNotificationServi.c)
 *     ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x180429830 (-SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6180 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z @ 0x1801452DC (-_ApplyFilterToItem@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@_N@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180145970 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801459E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::_ApplyFilterToAllItems(SwitchItemFilteredCollection *this)
{
  int v1; // eax
  __int64 v3; // rdi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, struct IObservableItem **); // rcx
  __int64 (__fastcall *v5)(_QWORD, GUID *, struct IObservableItem **); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  struct IObservableItem *v9; // rcx
  void (*v10)(void); // rax
  int v11; // eax
  unsigned int v12; // edi
  ObservableObjectArray *v13; // rcx
  __int64 (__fastcall *v14)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **); // rax
  int v15; // eax
  int v16; // eax
  struct IObservableItem *v17; // rcx
  void (*v18)(void); // rax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned int v23; // [rsp+50h] [rbp+20h] BYREF
  struct IObservableItem *v24; // [rsp+58h] [rbp+28h] BYREF

  v1 = *((_DWORD *)this + 4) - 1;
  v3 = v1;
  if ( v1 < 0 )
  {
LABEL_10:
    v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 22) + 24LL))(
            *((_QWORD *)this + 22),
            &v23);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x159,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        (const char *)(unsigned int)v11);
      return v7;
    }
    v12 = 0;
    if ( !v23 )
      return 0LL;
    while ( 1 )
    {
      v24 = 0LL;
      v13 = (ObservableObjectArray *)*((_QWORD *)this + 22);
      v14 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v13 + 32LL);
      if ( v14 == ObservableObjectArray::GetAt )
        v15 = ObservableObjectArray::GetAt(v13, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&v24);
      else
        v15 = v14(v13, v12, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, (void **)&v24);
      v7 = v15;
      if ( v15 < 0 )
      {
        v21 = 349LL;
        goto LABEL_28;
      }
      v16 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, v24, 1);
      v7 = v16;
      if ( v16 < 0 )
        break;
      v17 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        v18 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
        if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v17);
        else
          v18();
      }
      if ( ++v12 >= v23 )
        return 0LL;
    }
    v20 = (unsigned int)v16;
    v21 = 350LL;
  }
  else
  {
    while ( 1 )
    {
      v24 = 0LL;
      v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IObservableItem **))(*((_QWORD *)this + 1) + 8 * v3);
      v5 = **v4;
      v6 = (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
             &v24)
         : v5(v4, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v24);
      v7 = v6;
      if ( v6 < 0 )
        break;
      v8 = SwitchItemFilteredCollection::_ApplyFilterToItem(this, v24, 1);
      v7 = v8;
      if ( v8 < 0 )
      {
        v20 = (unsigned int)v8;
        v21 = 338LL;
        goto LABEL_30;
      }
      v9 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
        else
          v10();
      }
      if ( --v3 < 0 )
        goto LABEL_10;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)(unsigned int)v6);
    v21 = 337LL;
LABEL_28:
    v20 = v7;
  }
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return v7;
}
