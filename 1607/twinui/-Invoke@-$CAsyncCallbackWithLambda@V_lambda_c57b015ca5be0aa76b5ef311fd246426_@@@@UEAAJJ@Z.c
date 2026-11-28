/*
 * XREFs of ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_c57b015ca5be0aa76b5ef311fd246426_@@@@UEAAJJ@Z @ 0x1800B4450
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BFBA0 (-Run@-$CTaskWrapper@V_lambda_ac4863598604ec72e89080dc7a8a9967_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncCallbackWithLambda<_lambda_c57b015ca5be0aa76b5ef311fd246426_>::Invoke(__int64 a1)
{
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 40) + 32LL));
  return 0LL;
}
