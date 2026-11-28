/*
 * XREFs of IPSecDerefNsConnEntry @ 0x1C02307BC
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C018C288 (IPsecGetNattWireRemotePortOutbound.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C018C460 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPSecDeleteNsConnEntry @ 0x1C018CA9C (IPSecDeleteNsConnEntry.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C02247A4 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0226FC4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C022EC5C (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0234EC8 (IPSecDestroyInboundPacketContext.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 *     ReferenceRemove @ 0x1C018EEC0 (ReferenceRemove.c)
 */

unsigned __int64 __fastcall IPSecDerefNsConnEntry(__int64 a1, PVOID *a2)
{
  unsigned __int64 result; // rax

  result = ReferenceRemove(a1, (volatile signed __int32 *)*a2 + 20);
  if ( !(_DWORD)result )
  {
    result = WfpFreeToNPagedLookAsideList(&gIPSecConnentryLookaside, a2);
    *a2 = 0LL;
  }
  return result;
}
