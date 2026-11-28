/*
 * XREFs of ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAXXZ @ 0x180531290
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAJXZ @ 0x180533B34 (-_InitializeTimer@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@A.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::OnBeginBatchUpdate(
        __int64 a1)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
