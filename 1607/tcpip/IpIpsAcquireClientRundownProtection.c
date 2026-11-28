/*
 * XREFs of IpIpsAcquireClientRundownProtection @ 0x1C016B398
 * Callers:
 *     IpIpsProviderClonePacket @ 0x1C016B4C0 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderFindNextHop @ 0x1C016B850 (IpIpsProviderFindNextHop.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016BED0 (IpIpsProviderReferenceNextHop.c)
 *     IpIpsProviderSetInterfaceContext @ 0x1C016C220 (IpIpsProviderSetInterfaceContext.c)
 *     IppInsertIpsClientToServiceChain @ 0x1C016CC20 (IppInsertIpsClientToServiceChain.c)
 * Callees:
 *     <none>
 */

char __fastcall IpIpsAcquireClientRundownProtection(__int64 a1)
{
  char v1; // bl

  if ( !a1 )
    return 0;
  v1 = 1;
  if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), 1u) )
    return 0;
  return v1;
}
