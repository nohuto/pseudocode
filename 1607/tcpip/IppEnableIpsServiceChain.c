/*
 * XREFs of IppEnableIpsServiceChain @ 0x1C009F0DC
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C009EFFC (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C016B3F0 (IpIpsProviderAttachToInterface.c)
 *     IpIpsProviderDetachFromInterface @ 0x1C016B720 (IpIpsProviderDetachFromInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C016D5C0 (IppUpdateIpsServiceChainsForClient.c)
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
