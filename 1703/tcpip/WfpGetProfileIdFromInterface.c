/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C0059870
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x1C0006EBC (WfpInspectReceiveControlShimV4.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C00599A0 (WfpIndicateSendControl.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00BD838 (WfpInspectReceiveControlShimV6.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00BE374 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01487F0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0148970 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v8; // r8
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  PVOID v14; // rcx
  int v15; // ebp
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) != 131 )
  {
    if ( a4 )
      return *(unsigned int *)(a1 + 48);
    v8 = a5;
    if ( !a5 )
      return *(unsigned int *)(a1 + 48);
    return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v8);
  }
  if ( !a4 )
  {
    v8 = a5;
    if ( !a5 )
      return v5;
    return (unsigned int)WfpGetProfileIdFromPacketInbound(a1, a2, v8);
  }
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(a1, a3, 0, a4, (__int64)&Context, 0LL);
  v14 = Context;
  v15 = OutgoingPhysicalInterfaceForTunnel;
  if ( Context )
  {
    v5 = *((_DWORD *)Context + 12);
    IppDereferenceInterface(Context);
  }
  if ( v15 == -1073741802 || v15 == -1073741267 )
  {
    LOBYTE(v13) = 1;
    IppResolveNeighbor(a4, 0LL, v13, 0LL);
  }
  if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
    return (unsigned int)WfpQueryForSingleProfile(v14, v12, v13);
  return v5;
}
