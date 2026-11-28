/*
 * XREFs of RssStopNsiProvider @ 0x1C01F9D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStopNsiProvider()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(RssNsiProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(RssNsiProviderHandle);
  RssStartedModules &= ~0x10uLL;
  return result;
}
