/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x1805470D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_,1>::Invoke(
        __int64 a1,
        signed int a2)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, signed int))(**(_QWORD **)(a1 + 16) + 184LL))(
    *(_QWORD *)(a1 + 16),
    *(unsigned int *)(a1 + 24),
    *(unsigned int *)(a1 + 28),
    0LL,
    a2);
  if ( a2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(a2);
  return (unsigned int)a2;
}
