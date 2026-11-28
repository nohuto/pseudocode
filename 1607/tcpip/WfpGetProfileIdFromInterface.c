/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C001E538
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0029D04 (WfpInspectReceiveControlShimV4.c)
 *     WfpIndicateSendControl @ 0x1C002AD2C (WfpIndicateSendControl.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD7C4 (WfpInspectReceiveControlShimV6.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00C1030 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0149940 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) != 131 )
  {
    if ( a4 || !a5 )
      return *(unsigned int *)(a1 + 48);
    return (unsigned int)WfpGetProfileIdFromPacketInbound();
  }
  if ( !a4 )
  {
    if ( !a5 )
      return v5;
    return (unsigned int)WfpGetProfileIdFromPacketInbound();
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(a1, a3, 0, a4, (__int64)&Context, 0LL);
  if ( Context )
  {
    v5 = *((_DWORD *)Context + 12);
    IppDereferenceInterface(Context);
  }
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    IppResolveNeighbor(a4, 0LL, 1);
  if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
    return (unsigned int)WfpQueryForSingleProfile();
  return v5;
}
