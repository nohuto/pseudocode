/*
 * XREFs of InetStopRngModule @ 0x1C00A2990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void InetStopRngModule()
{
  InetStartedModules &= ~4uLL;
}
