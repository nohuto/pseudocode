/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C0188010
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00921B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00B610C (IppFindAndDereferenceMulticastGroup.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_b0522efe8cc53c42be30786f664e9478_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (char *)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredSettings(a1, 0);
    IppStartRouterDiscovery(a1);
  }
}
