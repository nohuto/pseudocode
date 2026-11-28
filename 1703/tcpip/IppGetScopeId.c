/*
 * XREFs of IppGetScopeId @ 0x1C008B3B0
 * Callers:
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     IppGetForwardInjectionParameters @ 0x1C0165568 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0165F34 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C0170EC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0171230 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C0173954 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018247C (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0182774 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C0183540 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0188FC0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(unsigned int *a1, __int64 a2)
{
  int v3; // eax
  unsigned int InterfaceScopeZoneInline; // eax
  int v5; // r10d
  int v6; // r9d
  int v8; // [rsp+30h] [rbp+8h]

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, (v8 & 0xFFFFFFF | (unsigned int)(v3 << 28)) >> 28);
  return v6 ^ v5 & (v6 ^ InterfaceScopeZoneInline);
}
