/*
 * XREFs of IppDisableIpsServiceChain @ 0x1C0090758
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C009064C (IppInitializeIpsServiceChain.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B7048 (IppCleanupIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C01705C0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C0170930 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0172834 (IppUpdateIpsServiceChainsForClient.c)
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
