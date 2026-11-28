/*
 * XREFs of IpngpDereferenceDriver @ 0x1C014E39C
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C014E470 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C014E660 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C014E770 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C015E4B0 (IppWaitNlp.c)
 *     IppWaitIpsProvider @ 0x1C0160F00 (IppWaitIpsProvider.c)
 *     Ipv4pWaitPnpEventp @ 0x1C016EAD0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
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
