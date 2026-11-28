/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_c350dc82613f10ce6b4faee88b01099b_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C720
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_c350dc82613f10ce6b4faee88b01099b_,1>::Invoke(
        __int64 a1)
{
  signed int v2; // ebx

  **(_DWORD **)(a1 + 32) = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
                             *(_QWORD *)(a1 + 16),
                             0LL);
  SetEvent(*(HANDLE *)(a1 + 24));
  v2 = **(_DWORD **)(a1 + 32);
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return (unsigned int)v2;
}
