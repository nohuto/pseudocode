/*
 * XREFs of IpngpDereferenceDriver @ 0x1C015B344
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C015B430 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C015B690 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C015B7B0 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C0170280 (IppWaitNlp.c)
 *     IppWaitIpsProvider @ 0x1C0172940 (IppWaitIpsProvider.c)
 *     Ipv4pWaitPnpEventp @ 0x1C0181A30 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     <none>
 */

LONG IpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&IpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&IpngpAllowUnloadEvent, 0, 0);
  return result;
}
