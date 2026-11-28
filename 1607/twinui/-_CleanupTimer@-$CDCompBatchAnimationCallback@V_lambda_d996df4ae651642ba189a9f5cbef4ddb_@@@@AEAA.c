/*
 * XREFs of ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x1805339D4
 * Callers:
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAXXZ @ 0x180533BF8 (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AE.c)
 *     ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AEAAXXZ @ 0x180533C2C (-_InvokeCallback@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@AE.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180533CB0 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@CA_.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180533DA0 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@CA_.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::_CleanupTimer(__int64 a1)
{
  HWND v1; // rbx
  BOOL result; // eax

  v1 = *(HWND *)(a1 + 32);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    KillTimer(v1, 0x64uLL);
    return DestroyWindow(v1);
  }
  return result;
}
