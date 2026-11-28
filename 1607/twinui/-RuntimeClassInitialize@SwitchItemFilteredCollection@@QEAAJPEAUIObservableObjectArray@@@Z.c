/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x180144F88
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemFilteredCollection@@AEAPEAUIObservableObjectArray@@@Z @ 0x180149DB8 (--$MakeAndInitialize@VSwitchItemFilteredCollection@@V1@AEAPEAUIObservableObjectArray@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObservableObjectArray@@PEAUIObservableItem@@@ZW4ObservableArrayOperation@@1@Z @ 0x1800E5AB0 (-_FireNotification@ObservableObjectArray@@AEAAJP8IObservableObjectArrayChanged@@EAAXPEAUIObserva.c)
 *     ?GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800E6180 (-GetAt@ObservableObjectArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VObservableItem@@U?$InterfaceList@UISwitchItem@@U?$InterfaceList@UISwitchItemInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180145970 (-Release@-$RuntimeClass@U-$InterfaceList@VObservableItem@@U-$InterfaceList@UISwitchItem@@U-$Inte.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A120 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A520 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableOb.c)
 *     ??$MakeAndInitialize@V?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEAVSwitchItemFilteredCollection@@@Details@WRL@Microsoft@@YAJPEAPEAV?$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@AEAPEAVSwitchItemFilteredCollection@@@Z @ 0x1801908B4 (--$MakeAndInitialize@V-$CWeakReference@VSwitchItemFilteredCollection@@@WeakReference@@V12@AEAPEA.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::RuntimeClassInitialize(
        SwitchItemFilteredCollection *this,
        struct IObservableObjectArray *a2)
{
  char *v2; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  int v8; // eax
  ObservableObjectArray **v9; // r15
  int v10; // eax
  unsigned int v11; // r14d
  ObservableObjectArray *v12; // rcx
  __int64 (__fastcall *v13)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **); // rax
  int v14; // eax
  IMalloc *v15; // r8
  __int64 v16; // rdx
  void **v17; // rdx
  void *v18; // r9
  int v19; // eax
  void *v20; // rcx
  void (*v21)(void); // rax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v29; // [rsp+60h] [rbp+30h] BYREF
  void *v30; // [rsp+70h] [rbp+40h] BYREF

  v2 = (char *)this + 296;
  v30 = this;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((__int64 *)this + 37);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<WeakReference::CWeakReference<SwitchItemFilteredCollection>,WeakReference::CWeakReference<SwitchItemFilteredCollection>,SwitchItemFilteredCollection * &>(
         v2,
         &v30);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h",
      (const char *)(unsigned int)v5);
    v23 = v6;
    v24 = 419LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      (const char *)v23);
    return v6;
  }
  v7 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
         (char *)this + 248,
         a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v23 = (unsigned int)v7;
    v24 = 421LL;
    goto LABEL_26;
  }
  v8 = EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChangedBeginEnd,`anonymous namespace'::ObservableObjectArrayBeginEndEventRegistration>::Register(
         (char *)this + 264,
         a2);
  v6 = v8;
  if ( v8 < 0 )
  {
    v23 = (unsigned int)v8;
    v24 = 422LL;
    goto LABEL_26;
  }
  v9 = (ObservableObjectArray **)((char *)this + 176);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)this + 22, (__int64)a2);
  v10 = (*(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int *))(*(_QWORD *)*v9 + 24LL))(*v9, &v29);
  v6 = v10;
  if ( v10 < 0 )
  {
    v23 = (unsigned int)v10;
    v24 = 427LL;
    goto LABEL_26;
  }
  v11 = 0;
  if ( !v29 )
    return 0LL;
  while ( 1 )
  {
    v30 = 0LL;
    v12 = *v9;
    v13 = *(__int64 (__fastcall **)(ObservableObjectArray *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)*v9 + 32LL);
    if ( v13 == ObservableObjectArray::GetAt )
      v14 = ObservableObjectArray::GetAt(v12, v11, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v30);
    else
      v14 = v13(v12, v11, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27, &v30);
    v6 = v14;
    if ( v14 < 0 )
    {
      v25 = 431LL;
      goto LABEL_28;
    }
    v16 = *((_QWORD *)this + 2);
    if ( v16 == *((_QWORD *)this + 4) )
    {
      v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
             (__int64)this + 8,
             v16 + 1,
             v15);
      if ( (v6 & 0x80000000) != 0 )
      {
        v26 = v6;
        v27 = 46LL;
        goto LABEL_34;
      }
    }
    v17 = (void **)(*((_QWORD *)this + 1) + 8 * (*((_QWORD *)this + 2))++);
    if ( !v17 )
      goto LABEL_14;
    *v17 = v30;
    v18 = v30;
    if ( v30 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 8LL))(v30);
LABEL_14:
      v18 = v30;
    }
    v19 = ObservableObjectArray::_FireNotification(
            (RTL_SRWLOCK *)this,
            (void (__fastcall *)(__int64, RTL_SRWLOCK *, __int64)) IVirtualDesktopNotification::`vcall'{24,{flat}},
            2u,
            (__int64)v18);
    v6 = v19;
    if ( v19 >= 0 )
      goto LABEL_16;
    v26 = (unsigned int)v19;
    v27 = 47LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\observablearray.cpp",
      (const char *)v26);
LABEL_16:
    if ( (v6 & 0x80000000) != 0 )
      break;
    v20 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      v21 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
      if ( (char *)v21 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableItem,Microsoft::WRL::Details::InterfaceList<ISwitchItem,Microsoft::WRL::Details::InterfaceList<ISwitchItemInternal,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v20);
      else
        v21();
    }
    if ( ++v11 >= v29 )
      return 0LL;
  }
  v25 = 432LL;
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
    (const char *)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  return v6;
}
