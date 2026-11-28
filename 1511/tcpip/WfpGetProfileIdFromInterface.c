/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C005328C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C0052B94 (WfpIndicateSendControl.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B398C (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B41D8 (WfpInspectReceiveControlShimV4.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B9850 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0140140 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C01402B0 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // ebp
  __int64 v11; // r8
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 131 )
  {
    if ( a4 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             a1,
                                             a3,
                                             0,
                                             a4,
                                             (__int64)&Context,
                                             0LL);
      if ( Context )
      {
        v5 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(a4, 0LL, 1);
      if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
        return (unsigned int)WfpQueryForSingleProfile();
    }
    else
    {
      v11 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v11);
    }
  }
  else
  {
    if ( !a4 )
    {
      v11 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v11);
    }
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
