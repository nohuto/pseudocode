/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0073460 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C00B8560 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x1C017B89C (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C017BB80 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IPSecRefOffloadParams @ 0x1C0210628 (IPSecRefOffloadParams.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0213FEC (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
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
