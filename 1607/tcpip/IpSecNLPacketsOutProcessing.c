/*
 * XREFs of IpSecNLPacketsOutProcessing @ 0x1C01760EC
 * Callers:
 *     IppInspectLocalPacketsOut @ 0x1C013CC34 (IppInspectLocalPacketsOut.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01FA3B0 (IPSecIsPacketContextOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 *     IPsecIsOutPktGoingToBeFragmented @ 0x1C0201DB8 (IPsecIsOutPktGoingToBeFragmented.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecIsInboundContextTunnel @ 0x1C020D0AC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C020D0B4 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsOutboundTunnelContextBypassIPsecEnabled @ 0x1C020D0BC (IPSecIsOutboundTunnelContextBypassIPsecEnabled.c)
 */

__int64 __fastcall IpSecNLPacketsOutProcessing(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 SecurityContext; // rax
  __int64 v10; // rsi
  unsigned int v11; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int IsOutboundTunnelContextAllowOutboundClear; // eax
  __int64 v16; // rcx

  SecurityContext = IpSecGetSecurityContext(a4);
  v10 = SecurityContext;
  if ( !SecurityContext )
    return a5;
  if ( !(unsigned int)IPSecIsPacketContextOutbound(SecurityContext) )
  {
    IPSecCleanupInboundPacketState(a4);
    return a5;
  }
  v13 = *(_QWORD *)(v10 + 504);
  if ( v13 )
  {
    IPSecUnPendPacket(0LL, v13, 0LL);
    *(_QWORD *)(v10 + 504) = 0LL;
  }
  v11 = a5;
  if ( !(unsigned int)IPSecIsInboundContextTunnel(v10) || a5 )
  {
    v16 = a4;
    goto LABEL_14;
  }
  if ( (unsigned int)IPSecIsOutboundTunnelContextBypassIPsecEnabled()
    && (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v14, 0LL, 0LL) )
  {
    IPSecCleanupOutboundPacketState(a4);
    _InterlockedIncrement64(&qword_1C01CBCB0);
    return v11;
  }
  IsOutboundTunnelContextAllowOutboundClear = IPSecIsOutboundTunnelContextAllowOutboundClear(v10);
  v16 = a4;
  if ( IsOutboundTunnelContextAllowOutboundClear )
  {
LABEL_14:
    IPSecCleanupOutboundPacketState(v16);
    return v11;
  }
  if ( !(unsigned int)IPsecIsOutPktGoingToBeFragmented(a4, a3, a2) )
    return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, a2, a4, 0LL);
  return v11;
}
