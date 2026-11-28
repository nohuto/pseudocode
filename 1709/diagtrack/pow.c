/*
 * XREFs of pow @ 0x1800069DA
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005811C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
