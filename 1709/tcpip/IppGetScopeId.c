/*
 * XREFs of IppGetScopeId @ 0x1C00047E0
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppValidatePathUnderLock @ 0x1C016C444 (IppValidatePathUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0170D14 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C017BD10 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C017C080 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C017EE04 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0190E20 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C0191118 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4GetAllPathParameters @ 0x1C0191EF0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C019A5F0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     IppGetInterfaceScopeZoneInline @ 0x1C009BF0C (IppGetInterfaceScopeZoneInline.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(__int64 a1, __int64 a2)
{
  char v3; // al
  int InterfaceScopeZoneInline; // eax
  int v5; // r9d

  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2);
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(a1, v3 & 0xF);
  return v5 | InterfaceScopeZoneInline & 0xFFFFFFFu;
}
