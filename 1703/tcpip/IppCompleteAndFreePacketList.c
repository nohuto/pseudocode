/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C0078F2C
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppLoopbackEnqueue @ 0x1C008FC40 (IppLoopbackEnqueue.c)
 *     IppCreateStrongClonePacket @ 0x1C00A82A8 (IppCreateStrongClonePacket.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A8370 (IppCreateLoopbackSplitList.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     IppFlushDropQueue @ 0x1C00BA9A0 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00BAAC8 (IppDiscardSendPackets.c)
 *     IpGetSessionInformationComplete @ 0x1C015E148 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0164CC4 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupMfe @ 0x1C017389C (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C01740B0 (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v7 = 0LL;
    v2 = &v7;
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
      IppFreePacket(a1);
      a1 = (__int64)v4;
    }
    while ( v4 );
    if ( v7 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v7, v6);
    }
  }
}
