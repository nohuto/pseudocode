/*
 * XREFs of IppGetScopeId @ 0x1C005D3EC
 * Callers:
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppValidatePathUnderLock @ 0x1C005D1D8 (IppValidatePathUnderLock.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007A280 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00BBE40 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00BC240 (Ipv6GetAllPathParameters.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppRouteToDestinationInternal @ 0x1C016A58C (IppRouteToDestinationInternal.c)
 *     IpIpsProviderQueryAddressInformation @ 0x1C016BCC0 (IpIpsProviderQueryAddressInformation.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016BFE0 (IpIpsProviderSendIcmpError.c)
 *     IppCommitSetAllMfeParameters @ 0x1C016DFE4 (IppCommitSetAllMfeParameters.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterSolicitation @ 0x1C017C6F0 (Icmpv4HandleRouterSolicitation.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017D46C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0182384 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppGetScopeId(_DWORD *a1, __int64 a2)
{
  unsigned int v3; // eax
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h]

  v3 = v6 & 0xFFFFFFF | ((*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 168LL))(a2) << 28);
  if ( v3 >> 28 <= 1 )
  {
    v4 = a1[2];
  }
  else if ( v3 >> 28 < 0xE )
  {
    v4 = a1[(v3 >> 28) - 2 + 194] & 0xFFFFFFF;
  }
  else
  {
    v4 = **(_DWORD **)a1;
  }
  return (v3 ^ v4) & 0xFFFFFFF ^ v3;
}
