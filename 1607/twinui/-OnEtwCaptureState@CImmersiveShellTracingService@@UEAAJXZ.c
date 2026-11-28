/*
 * XREFs of ?OnEtwCaptureState@CImmersiveShellTracingService@@UEAAJXZ @ 0x180540A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_ForeachListener@V_lambda_bf522ff30f3ec443ae31d927fe51f1ad_@@@CImmersiveShellTracingService@@AEAAXV_lambda_bf522ff30f3ec443ae31d927fe51f1ad_@@@Z @ 0x180540904 (--$_ForeachListener@V_lambda_bf522ff30f3ec443ae31d927fe51f1ad_@@@CImmersiveShellTracingService@@.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnEtwCaptureState(RTL_SRWLOCK *this)
{
  CImmersiveShellTracingService::_ForeachListener<_lambda_bf522ff30f3ec443ae31d927fe51f1ad_>(this - 11);
  return 0LL;
}
