/*
 * XREFs of ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x180533C2C
 * Callers:
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAXXZ @ 0x180531240 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@.c)
 *     ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAXXZ @ 0x180531340 (-OnEndBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@U.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180533DA0 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@CA_.c)
 * Callees:
 *     _lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator() @ 0x18052F438 (_lambda_d996df4ae651642ba189a9f5cbef4ddb_--operator().c)
 *     ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x1805339D4 (-_CleanupTimer@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAA.c)
 */

BOOL __fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::_InvokeCallback(
        __int64 a1,
        volatile int *a2)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    lambda_d996df4ae651642ba189a9f5cbef4ddb_::operator()((__int64 *)(a1 + 16), a2);
    *(_DWORD *)(a1 + 28) = 3;
    return CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::_CleanupTimer(a1);
  }
  return result;
}
