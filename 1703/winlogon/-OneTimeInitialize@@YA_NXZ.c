/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x14002D77C
 * Callers:
 *     CreatePrimaryTerminal @ 0x1400257C0 (CreatePrimaryTerminal.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x14006D870 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 *     TerminateUmfdHost @ 0x14006D95C (TerminateUmfdHost.c)
 * Callees:
 *     <none>
 */

bool OneTimeInitialize(void)
{
  return InitOnceExecuteOnce(
           &InitOnce,
           (PINIT_ONCE_FN)lambda_3295cfabaee4f02fda27593439242ec3_::_lambda_invoker_cdecl_,
           0LL,
           0LL);
}
