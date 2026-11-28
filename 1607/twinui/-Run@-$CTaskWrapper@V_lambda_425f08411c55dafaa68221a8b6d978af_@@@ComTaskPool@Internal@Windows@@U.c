/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_425f08411c55dafaa68221a8b6d978af_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800607F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_425f08411c55dafaa68221a8b6d978af_>::Run(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v1 = *(_QWORD *)(a1 + 24);
  v2 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 24LL);
  if ( v2 == CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>::Invoke )
    return CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>::Invoke(v1, 0LL);
  else
    return v2(v1, 0LL);
}
