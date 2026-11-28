/*
 * XREFs of ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x180540A40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_ForeachListener@V_lambda_470114de04d70e960fecd80f4366f4c3_@@@CImmersiveShellTracingService@@AEAAXV_lambda_470114de04d70e960fecd80f4366f4c3_@@@Z @ 0x180540840 (--$_ForeachListener@V_lambda_470114de04d70e960fecd80f4366f4c3_@@@CImmersiveShellTracingService@@.c)
 */

__int64 __fastcall CImmersiveShellTracingService::OnWppCaptureState(RTL_SRWLOCK *this, const struct _GUID *a2)
{
  CImmersiveShellTracingService::_ForeachListener<_lambda_470114de04d70e960fecd80f4366f4c3_>(this - 11, (__int64)a2);
  return 0LL;
}
