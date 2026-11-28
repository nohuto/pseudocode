/*
 * XREFs of ??R?$CDelayedOperation@V_lambda_60c2f981093454724624d0d77ccfa9da_@@@CDelayIAMOperations@@UEAAXXZ @ 0x18006BF00
 * Callers:
 *     ?ExecuteOperation@CDelayIAMOperations@@QEAAXK@Z @ 0x180108BB8 (-ExecuteOperation@CDelayIAMOperations@@QEAAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDelayIAMOperations::CDelayedOperation<_lambda_60c2f981093454724624d0d77ccfa9da_>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 24LL);
  if ( v2 == Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>::Invoke )
    return Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>::Invoke(
             v1,
             0LL);
  else
    return v2(v1, 0LL);
}
