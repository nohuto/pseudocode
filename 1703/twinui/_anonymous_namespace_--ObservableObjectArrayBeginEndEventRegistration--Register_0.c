/*
 * XREFs of _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0 @ 0x1800F3A70
 * Callers:
 *     EventRegistrationHelpers::EventListener_IObservableObjectArray_IObservableObjectArrayChangedBeginEnd__anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration_::Register @ 0x1800F3738 (EventRegistrationHelpers--EventListener_IObservableObjectArray_IObservableObjectArr_ea_1800F3738.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@@PEAK@Z @ 0x1800ED820 (-RegisterBeginEndListener@ObservableObjectArray@@UEAAJPEAUIObservableObjectArrayChangedBeginEnd@.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800F1A6C (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0(
        IObservableObjectArrayChangedBeginEnd *pSource,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *a2)
{
  unsigned int *v2; // r8
  __int64 (__fastcall *RegisterBeginEndListener)(ObservableObjectArray *, IObservableObjectArrayChangedBeginEnd *, unsigned int *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)&pSource[3];
  RegisterBeginEndListener = (__int64 (__fastcall *)(ObservableObjectArray *, IObservableObjectArrayChangedBeginEnd *, unsigned int *))a2->RegisterBeginEndListener;
  if ( RegisterBeginEndListener == ObservableObjectArray::RegisterBeginEndListener )
    v6 = ObservableObjectArray::RegisterBeginEndListener(a2, pSource, v2);
  else
    v6 = RegisterBeginEndListener(a2, pSource, v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x80u,
      "shell\\twinui\\multitaskingview\\lib\\ObservableArray.h",
      v6);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
      (Microsoft::WRL::ComPtr<IObservableObjectArray> *)&pSource[4],
      a2);
    return 0LL;
  }
}
