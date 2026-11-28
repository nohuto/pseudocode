/*
 * XREFs of ?_InvokeCallback@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAXXZ @ 0x1800136B4
 * Callers:
 *     ?OnEndBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1800137F0 (-OnEndBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@U.c)
 *     ?OnAnimationCompleted@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x180013860 (-OnAnimationCompleted@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@.c)
 *     ?s_TimerWndProc@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180014CD0 (-s_TimerWndProc@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@CA_.c)
 * Callees:
 *     ?_CleanupTimer@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAXXZ @ 0x180013784 (-_CleanupTimer@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAA.c)
 *     _lambda_55e0f220ed6030f2589a6e9858a32f89_::operator() @ 0x180014BE8 (_lambda_55e0f220ed6030f2589a6e9858a32f89_--operator().c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InvokeCallback(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 36) != 3 )
  {
    lambda_55e0f220ed6030f2589a6e9858a32f89_::operator()(a1 + 16);
    *(_DWORD *)(a1 + 36) = 3;
    return CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_CleanupTimer(a1);
  }
  return result;
}
