/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C770
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8 (_lambda_c351e73145b1a7309d9c017ad02832ac_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_c351e73145b1a7309d9c017ad02832ac_,1>::Invoke(
        __int64 a1,
        unsigned int a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_c351e73145b1a7309d9c017ad02832ac_::operator()((_QWORD *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
