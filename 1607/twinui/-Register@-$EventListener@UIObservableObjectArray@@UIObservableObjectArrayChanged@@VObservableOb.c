/*
 * XREFs of ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A520
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180023E0C (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x180144F88 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B4B70 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VObservableObjectArrayEventRegistration@?A0xf66ff79d@@V12@AEAPEAUIObservableObjectArrayChanged@@@Details@WRL@Microsoft@@YAJPEAPEAVObservableObjectArrayEventRegistration@?A0xf66ff79d@@AEAPEAUIObservableObjectArrayChanged@@@Z @ 0x18014A3A0 (--$MakeAndInitialize@VObservableObjectArrayEventRegistration@-A0xf66ff79d@@V12@AEAPEAUIObservabl.c)
 *     ?Unregister@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservableObjectArrayEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014A4D4 (-Unregister@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChanged@@VObservable.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register @ 0x18014A670 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Register(
        __int64 *a1,
        ObservableObjectArray *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(struct IObservableObjectArrayChanged *, ObservableObjectArray *); // rax
  int v9; // eax
  struct IObservableObjectArrayChanged *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IObservableObjectArrayChanged *v13; // [rsp+30h] [rbp+8h] BYREF
  __int64 v14; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IObservableObjectArray,IObservableObjectArrayChanged,`anonymous namespace'::ObservableObjectArrayEventRegistration>::Unregister((__int64)a1);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<`anonymous namespace'::ObservableObjectArrayEventRegistration,A0xf66ff79d::ObservableObjectArrayEventRegistration,IObservableObjectArrayChanged * &>(
         (__int64 *)&v13,
         a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 60LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"Shell\\inc\\EventRegistrationHelpers.h",
      (const char *)v6);
    goto LABEL_14;
  }
  v8 = *(__int64 (__fastcall **)(struct IObservableObjectArrayChanged *, ObservableObjectArray *))(*(_QWORD *)v13 + 48LL);
  if ( v8 == anonymous_namespace_::ObservableObjectArrayEventRegistration::Register )
    v9 = anonymous_namespace_::ObservableObjectArrayEventRegistration::Register(v13, a2);
  else
    v9 = v8(v13, a2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = (unsigned int)v9;
    v7 = 61LL;
    goto LABEL_8;
  }
  v10 = v13;
  if ( (struct IObservableObjectArrayChanged *)a1[1] != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(struct IObservableObjectArrayChanged *))(*(_QWORD *)v13 + 8LL))(v13);
    v14 = a1[1];
    a1[1] = (__int64)v10;
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v14);
  }
  v5 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v5;
}
