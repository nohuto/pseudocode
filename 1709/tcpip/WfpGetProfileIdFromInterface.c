/*
 * XREFs of WfpGetProfileIdFromInterface @ 0x1C00968E4
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 *     WfpIndicateSendControl @ 0x1C0096394 (WfpIndicateSendControl.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00AB1D0 (WfpInspectReceiveControlShimV6.c)
 *     WfpIsLayerOffloadPossible @ 0x1C00B7E20 (WfpIsLayerOffloadPossible.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0146204 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0153280 (WfpAlepAuthorizeConnectCompletion.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall WfpGetProfileIdFromInterface(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  PVOID v12; // rcx
  int v13; // ebp
  __int64 v15; // r8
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
      v12 = Context;
      v13 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v5 = *((_DWORD *)Context + 12);
        IppDereferenceInterface(Context);
      }
      if ( v13 == -1073741802 || v13 == -1073741267 )
        IppResolveNeighbor(a4, 0LL, 1, 0);
      if ( !v5 && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL) == 14 )
        return (unsigned int)WfpQueryForSingleProfile(v12, v10, v11);
    }
    else
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v15);
    }
  }
  else
  {
    if ( !a4 )
    {
      v15 = a5;
      if ( a5 )
        return (unsigned int)WfpGetProfileIdFromPacketInbound((unsigned int **)a1, a2, v15);
    }
    return *(unsigned int *)(a1 + 48);
  }
  return v5;
}
