/*
 * XREFs of IppEnableIpsServiceChain @ 0x1C00A19A0
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00A18C0 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C015EDE0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C015F110 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C0160DF0 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     <none>
 */

void __fastcall IppEnableIpsServiceChain(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    if ( *(_QWORD *)a1 != a1 )
    {
      ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 16));
      *(_BYTE *)(a1 + 40) = 0;
    }
  }
}
