/*
 * XREFs of _lambda_dc95fb1458020b0fa316c01dfe6c8c73_::__lambda_dc95fb1458020b0fa316c01dfe6c8c73_ @ 0x180300E40
 * Callers:
 *     _ModalExperienceDialog::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1803064C3 (_ModalExperienceDialog--RuntimeClassInitialize_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_dc95fb1458020b0fa316c01dfe6c8c73_::__lambda_dc95fb1458020b0fa316c01dfe6c8c73_(__int64 a1)
{
  __int64 result; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v2; // rcx
  __int64 (*Release)(void); // rax

  result = a1;
  v2 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(a1 + 8);
  if ( v2 )
  {
    *(_QWORD *)(result + 8) = 0LL;
    Release = (__int64 (*)(void))v2->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v2);
    else
      return Release();
  }
  return result;
}
