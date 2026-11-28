/*
 * XREFs of Ipv6pResetAutoConfiguredParameters @ 0x1C00A5044
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008C4E0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00A4FF8 (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C0174374 (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0174C60 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0174D10 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C008692C (IppIsRouterDiscoveryEnabled.c)
 */

void __fastcall Ipv6pResetAutoConfiguredParameters(__int64 a1)
{
  __int64 v1; // rcx

  if ( (*(_BYTE *)(a1 + 392) & 2) == 0 )
  {
    if ( IppIsRouterDiscoveryEnabled(a1) )
      *(_BYTE *)(v1 + 393) &= 0xFCu;
  }
}
