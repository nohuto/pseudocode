/*
 * XREFs of Ipv6pStopAdvertising @ 0x1C0181F50
 * Callers:
 *     <none>
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C01648B0 (IppFindAndDereferenceMulticastGroup.c)
 */

void __fastcall Ipv6pStopAdvertising(__int64 a1)
{
  __int64 v2; // rcx

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_027e7095fad73b7eb1bf667dd922a1dd_Traceguids,
        *(_DWORD *)(a1 + 8));
    }
    IppFindAndDereferenceMulticastGroup(a1, (__int64)&in6addr_allroutersonlink);
    *(_BYTE *)(a1 + 400) &= 0xF9u;
    Ipv6pResetAutoConfiguredAddresses(a1, 0);
    Ipv6pResetAutoConfiguredRoutes(a1, 0);
    Ipv6pResetAutoConfiguredParameters(a1);
    IppStartRouterDiscovery(v2);
  }
}
