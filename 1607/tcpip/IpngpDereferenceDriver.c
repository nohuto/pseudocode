/*
 * XREFs of IpngpDereferenceDriver @ 0x1C015829C
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C0158370 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0158580 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0158690 (IppWaitNsip.c)
 *     IppWaitNlp @ 0x1C016AA90 (IppWaitNlp.c)
 *     IppWaitIpsProvider @ 0x1C016D6C0 (IppWaitIpsProvider.c)
 *     Ipv4pWaitPnpEventp @ 0x1C017B9E0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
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
