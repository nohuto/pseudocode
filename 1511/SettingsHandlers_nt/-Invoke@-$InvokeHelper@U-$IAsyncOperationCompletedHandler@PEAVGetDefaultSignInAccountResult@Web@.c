/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@V_lambda_ed131203ce03ce4d9c18b95eb82e4276_@@$01@Details@WRL@Microsoft@@UEAAJPEAU?$IAsyncOperation@PEAVGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@@@Foundation@Windows@@W4AsyncStatus@67ABI@@@Z @ 0x1801F6C30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800BFDA4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_ed131203ce03ce4d9c18b95eb82e4276_::operator() @ 0x1801F63D4 (_lambda_ed131203ce03ce4d9c18b95eb82e4276_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,_lambda_ed131203ce03ce4d9c18b95eb82e4276_,2>::Invoke(
        unsigned int *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, unsigned int **),
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_ed131203ce03ce4d9c18b95eb82e4276_::operator()(a1, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
