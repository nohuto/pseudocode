/*
 * XREFs of IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00526F4
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0052760 (IpSecShouldReclassifyPacketOutbound.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C016B780 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01EE518 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F06A4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C01F3D44 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 * Callees:
 *     IPSecAcquireReadLockConnDb @ 0x1C01F81EC (IPSecAcquireReadLockConnDb.c)
 *     IPSecRefNsConnEntry @ 0x1C01F8884 (IPSecRefNsConnEntry.c)
 *     IPSecReleaseReadLockConnDb @ 0x1C01F889C (IPSecReleaseReadLockConnDb.c)
 */

_UNKNOWN **__fastcall IPSecGetNsConnectionEntryFromEndpointHeaderSafe(__int64 a1, _QWORD *a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rbx
  __int64 v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF

  result = &retaddr;
  v9 = a3;
  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 136) )
  {
    IPSecAcquireReadLockConnDb(&v9);
    v4 = *(_QWORD *)(a1 + 136);
    if ( v4 )
      IPSecRefNsConnEntry(v7, *(_QWORD *)(a1 + 136));
    result = (_UNKNOWN **)IPSecReleaseReadLockConnDb(&v9);
  }
  *a2 = v4;
  return result;
}
