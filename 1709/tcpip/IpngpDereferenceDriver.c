/*
 * XREFs of IpngpDereferenceDriver @ 0x1C01655E4
 * Callers:
 *     IppDefaultStopRoutine @ 0x1C01656D0 (IppDefaultStopRoutine.c)
 *     IppWaitFlc @ 0x1C0165930 (IppWaitFlc.c)
 *     IppWaitNsip @ 0x1C0165A50 (IppWaitNsip.c)
 *     IppWaitIpsProvider @ 0x1C017D840 (IppWaitIpsProvider.c)
 *     IppWaitNlp @ 0x1C017DA30 (IppWaitNlp.c)
 *     Ipv4pWaitPnpEventp @ 0x1C01903F0 (Ipv4pWaitPnpEventp.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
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
