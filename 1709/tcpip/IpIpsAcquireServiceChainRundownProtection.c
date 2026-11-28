/*
 * XREFs of IpIpsAcquireServiceChainRundownProtection @ 0x1C016FBE4
 * Callers:
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x1C017BE70 (IpIpsProviderQueryNextHopInformation.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C017C2D0 (IpIpsProviderSetInterfaceContext.c)
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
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
