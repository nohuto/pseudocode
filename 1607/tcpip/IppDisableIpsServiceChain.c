/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C009F0FC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C009EFFC (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B27E8 (IppCleanupIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016B3F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016B720 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C016D5C0 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDisableIpsServiceChain(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 40) )
  {
    ExWaitForRundownProtectionReleaseCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
    *(_BYTE *)(a1 + 40) = 1;
  }
}
