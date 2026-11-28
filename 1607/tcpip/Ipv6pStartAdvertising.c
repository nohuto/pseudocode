/*
 * XREFs of Ipv6pStartAdvertising @ 0x1C0181EA0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredParameters @ 0x1C00B0E80 (Ipv6pResetAutoConfiguredParameters.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0180D54 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall Ipv6pStartAdvertising(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 400) & 4) != 0 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_027e7095fad73b7eb1bf667dd922a1dd_Traceguids,
      *(_DWORD *)(a1 + 8));
  }
  result = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)&in6addr_allroutersonlink, (_DWORD *)a1, 0LL, &v4);
  if ( (int)result >= 0 )
  {
    Ipv6pResetAutoConfiguredAddresses(a1, 0);
    Ipv6pResetAutoConfiguredRoutes(a1, 0);
    Ipv6pResetAutoConfiguredParameters(a1);
    *(_BYTE *)(a1 + 400) |= 6u;
    *(_BYTE *)(a1 + 401) &= ~4u;
    IppStartRouterDiscovery(v3);
    Ipv6pEnumRoutesAndAddPrefixBasedAddresses((__int64 *)a1);
    return 0LL;
  }
  return result;
}
