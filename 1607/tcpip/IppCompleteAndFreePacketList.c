/*
 * XREFs of IppCompleteAndFreePacketList @ 0x1C001D5D4
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppLoopbackEnqueue @ 0x1C008D828 (IppLoopbackEnqueue.c)
 *     IppCreateLoopbackSplitList @ 0x1C009438C (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x1C0094484 (IppCreateStrongClonePacket.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     IppFlushDropQueue @ 0x1C00BF934 (IppFlushDropQueue.c)
 *     IppDiscardSendPackets @ 0x1C00BFA28 (IppDiscardSendPackets.c)
 *     IpGetSessionInformationComplete @ 0x1C015A794 (IpGetSessionInformationComplete.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C015C9D4 (IppCreateSubInterfaceSplitList.c)
 *     IppCleanupMfe @ 0x1C016DF34 (IppCleanupMfe.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C016E70C (IppDispatchMfeQueuedPackets.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IppFreePacket @ 0x1C004B1B0 (IppFreePacket.c)
 */

void __fastcall IppCompleteAndFreePacketList(_QWORD *a1, char a2)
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
    v4 = a1;
    do
    {
      v5 = (__int64 *)a1[1];
      v4 = (_QWORD *)*v4;
      if ( v5 )
      {
        *v2 = (__int64)v5;
        v2 = v5;
      }
      IppFreePacket(a1);
      a1 = v4;
    }
    while ( v4 );
    if ( v7 )
    {
      LOBYTE(v6) = a2;
      NetioDereferenceNetBufferListChain(v7, v6);
    }
  }
}
