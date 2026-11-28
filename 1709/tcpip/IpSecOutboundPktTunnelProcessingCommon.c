/*
 * XREFs of IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374
 * Callers:
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0062EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppInspectLocalPacketsOut @ 0x1C0063AF8 (IppInspectLocalPacketsOut.c)
 *     IPsecProcessOutboundFragList @ 0x1C01882B0 (IPsecProcessOutboundFragList.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0226550 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppGetMaxBatchSize @ 0x1C017A10C (IppGetMaxBatchSize.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0225720 (IPSecGetIPHeaderFromNetBuffer.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C022A4C8 (IPSecRefOffloadParams.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 */

__int64 __fastcall IpSecOutboundPktTunnelProcessingCommon(int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 SecurityContext; // rdi
  PVOID IPHeaderFromNetBuffer; // rbp
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 v12; // [rsp+50h] [rbp-A8h] BYREF
  _OWORD v13[4]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v14[40]; // [rsp+A0h] [rbp-58h] BYREF

  SecurityContext = IpSecGetSecurityContext(a3);
  IPHeaderFromNetBuffer = IPSecGetIPHeaderFromNetBuffer(*(struct _NET_BUFFER **)(a3 + 8), v14, a1);
  v12 = *(_QWORD *)(SecurityContext + 616);
  if ( !v12 )
    return 1LL;
  IPSecRefOffloadParams(14LL);
  v10 = *(_OWORD *)(SecurityContext + 24);
  v13[0] = *(_OWORD *)(SecurityContext + 8);
  v13[1] = v10;
  v11 = *(_OWORD *)(SecurityContext + 56);
  v13[2] = *(_OWORD *)(SecurityContext + 40);
  v13[3] = v11;
  if ( a4 && (*(_DWORD *)SecurityContext & 0x8000000) != 0 )
    IppGetMaxBatchSize();
  IPSecCleanupOutboundPacketState(a3);
  if ( a4 )
    *(_QWORD *)(a3 + 176) = 0LL;
  if ( IPHeaderFromNetBuffer )
    IPSecNlSendTunnelDatagram(&gIPSecNPIClientInfo, a3, v12, v13, IPHeaderFromNetBuffer, a1);
  IPSecDeRefSa(14LL, &v12);
  return 3LL;
}
