/*
 * XREFs of InetStartRngModule @ 0x1C007AD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartRngModule()
{
  _InterlockedExchangeAdd(&InetStartedModules, 4u);
  return 0LL;
}
