/*
 * XREFs of InetStopRngModule @ 0x1C00C6190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopRngModule()
{
  InetStartedModules &= ~4uLL;
}
