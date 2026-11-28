/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IPsecProcessOutboundFragList @ 0x1C0175C40 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C0175DD0 (IpSecFwPacketsProcessing.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01760EC (IpSecNLPacketsOutProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C02003F4 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 SecurityContext; // rdi
  PVOID IPHeaderFromNetBuffer; // rax
  volatile signed __int32 *v9; // rdx
  PVOID v10; // rsi
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  volatile signed __int32 *v15; // [rsp+40h] [rbp-A8h] BYREF
  _OWORD v16[4]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v17[40]; // [rsp+90h] [rbp-58h] BYREF

  SecurityContext = IpSecGetSecurityContext(a3);
  IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), v17, a1);
  v9 = *(volatile signed __int32 **)(SecurityContext + 608);
  v10 = IPHeaderFromNetBuffer;
  v15 = v9;
  if ( !v9 )
    return 1LL;
  IPSecRefOffloadParams(14LL, v9);
  v12 = *(_OWORD *)(SecurityContext + 24);
  v16[0] = *(_OWORD *)(SecurityContext + 8);
  v13 = *(_OWORD *)(SecurityContext + 40);
  v16[1] = v12;
  v14 = *(_OWORD *)(SecurityContext + 56);
  v16[2] = v13;
  v16[3] = v14;
  IPSecCleanupOutboundPacketState(a3);
  if ( a4 )
    *(_QWORD *)(a3 + 176) = 0LL;
  if ( v10 )
    IPSecNlSendTunnelDatagram(&gIPSecNPIClientInfo, a3, v15, v16, v10, a1);
  IPSecDeRefSa(14LL, &v15);
  return 3LL;
}
