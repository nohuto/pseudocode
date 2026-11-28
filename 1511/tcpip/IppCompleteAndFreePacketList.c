/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C00B7CF8
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     IppLoopbackEnqueue @ 0x1C00A2044 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A9B4C (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C00A9C44 (IppCreateStrongClonePacket.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     IppFlushDropQueue @ 0x1C00B7C74 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00B7DEC (IppDiscardSendPackets.c)
 *     IpGetSessionInformationComplete @ 0x1C0150740 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0152934 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupMfe @ 0x1C0161764 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C0161F20 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  char v3; // si
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v6 = 0LL;
    v2 = &v6;
    v3 = a2;
    v4 = (_QWORD *)a1;
    do
    {
      v5 = *(__int64 **)(a1 + 8);
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1, a2);
      a1 = (__int64)v4;
    }
    while ( v4 );
    if ( v6 )
    {
      LOBYTE(a2) = v3;
      NetioDereferenceNetBufferListChain(v6, a2);
    }
  }
}
