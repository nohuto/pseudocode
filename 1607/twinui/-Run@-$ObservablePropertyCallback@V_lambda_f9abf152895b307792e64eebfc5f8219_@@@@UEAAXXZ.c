/*
 * XREFs of ?Run@?$ObservablePropertyCallback@V_lambda_f9abf152895b307792e64eebfc5f8219_@@@@UEAAXXZ @ 0x18042D590
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderLabel@CSwitchItemElement@@IEAAXXZ @ 0x1800A7C8C (-_RenderLabel@CSwitchItemElement@@IEAAXXZ.c)
 *     ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180145EF0 (-Get@-$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA-AV-$ComPtr@VCSwitchItemElement@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall ObservablePropertyCallback<_lambda_f9abf152895b307792e64eebfc5f8219_>::Run(__int64 a1)
{
  unsigned int result; // eax
  CSwitchItemElement *v2; // rbx
  volatile int *v3; // rdx
  unsigned int (__fastcall *v4)(__int64, volatile int *); // rax
  CSwitchItemElement *v5; // [rsp+30h] [rbp+8h] BYREF

  result = (unsigned int)WeakReference::CWeakReference<CSwitchItemElement>::Get(*(_QWORD *)(a1 + 16), &v5);
  v2 = v5;
  if ( v5 )
  {
    CSwitchItemElement::_RenderLabel(v5);
    v4 = *(unsigned int (__fastcall **)(__int64, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<HotTrackingElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewGridElement,Microsoft::WRL::Details::InterfaceList<ISwitchItemElement,Microsoft::WRL::Details::InterfaceList<IGlyphButtonHost,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               (__int64)v2,
               v3);
    else
      return ((__int64 (__fastcall *)(CSwitchItemElement *))v4)(v2);
  }
  return result;
}
