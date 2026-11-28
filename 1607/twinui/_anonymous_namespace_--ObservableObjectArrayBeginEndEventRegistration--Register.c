/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register @ 0x18014A270
 * Callers:
 *     ?Register@?$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObservableObjectArrayBeginEndEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x18014A120 (-Register@-$EventListener@UIObservableObjectArray@@UIObservableObjectArrayChangedBeginEnd@@VObse.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1800696CC (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800E6210 (-RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register(
        struct IObservableObjectArrayChangedBeginEnd *a1,
        ObservableObjectArray *this)
{
  unsigned int *v2; // r8
  __int64 (__fastcall *v5)(ObservableObjectArray *, struct IUnknown *, unsigned int *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)((char *)a1 + 24);
  v5 = *(__int64 (__fastcall **)(ObservableObjectArray *, struct IUnknown *, unsigned int *))(*(_QWORD *)this + 56LL);
  if ( v5 == ObservableObjectArray::RegisterBeginEndListener )
    v6 = ObservableObjectArray::RegisterBeginEndListener(this, (struct IUnknown *)a1, v2);
  else
    v6 = v5(this, (struct IUnknown *)a1, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ObservableArray.h",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=((__int64 *)a1 + 4, (__int64)this);
    return 0LL;
  }
}
