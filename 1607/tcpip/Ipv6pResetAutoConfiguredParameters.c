/*
 * XREFs of Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00AD2A0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppResetAutoConfiguredSettings @ 0x1C00AF34C (IppResetAutoConfiguredSettings.c)
 *     Ipv6pRemovePotentialRouter @ 0x1C01815BC (Ipv6pRemovePotentialRouter.c)
 *     Ipv6pStartAdvertising @ 0x1C0181EA0 (Ipv6pStartAdvertising.c)
 *     Ipv6pStopAdvertising @ 0x1C0181F50 (Ipv6pStopAdvertising.c)
 * Callees:
 *     IppIsRouterDiscoveryEnabled @ 0x1C00A7528 (IppIsRouterDiscoveryEnabled.c)
 */

void __fastcall Ipv6pResetAutoConfiguredParameters(__int64 a1)
{
  __int64 v1; // rcx

  if ( (*(_BYTE *)(a1 + 400) & 2) == 0 )
  {
    if ( IppIsRouterDiscoveryEnabled(a1) )
      *(_BYTE *)(v1 + 401) &= 0xFCu;
  }
}
