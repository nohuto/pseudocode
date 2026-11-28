/*
 * XREFs of FlRdmaCleanup @ 0x1C018DF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
