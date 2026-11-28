/*
 * XREFs of ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18006C100
 * Callers:
 *     ??R?$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BF00 (--R-$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAXXZ.c)
 * Callees:
 *     _lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator() @ 0x18006D550 (_lambda_f6f69901abcf4556c2ac2b4f02b3e468_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18028B274 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>::Invoke(
        __int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = lambda_f6f69901abcf4556c2ac2b4f02b3e468_::operator()(a1 + 16);
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v1);
  return v2;
}
