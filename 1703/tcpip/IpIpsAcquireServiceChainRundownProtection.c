/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C0164AE8
 * Callers:
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0165AB8 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C0171020 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C0171480 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C0171CBC (IppInjectIpsPackets.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireServiceChainRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  if ( *(_BYTE *)(a1 + 40) )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16), 1u) )
    return 0;
  return v1;
}
