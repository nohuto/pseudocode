/*
 * XREFs of ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAXXZ @ 0x180533BF8
 * Callers:
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAAXXZ @ 0x180531220 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@.c)
 *     ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAAXXZ @ 0x180531310 (-OnEndBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@U.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180533CB0 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@CA_.c)
 * Callees:
 *     _lambda_1e8babdc788a6e1bc35f0a8bf805071f_::operator() @ 0x18052F340 (_lambda_1e8babdc788a6e1bc35f0a8bf805071f_--operator().c)
 *     ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x1805339D4 (-_CleanupTimer@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAA.c)
 */

BOOL __fastcall CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::_InvokeCallback(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    lambda_1e8babdc788a6e1bc35f0a8bf805071f_::operator()((WindowArrangementView **)(a1 + 16));
    *(_DWORD *)(a1 + 28) = 3;
    return CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::_CleanupTimer(a1);
  }
  return result;
}
