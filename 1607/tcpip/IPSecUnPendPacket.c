/*
 * XREFs of IPSecUnPendPacket @ 0x1C0201884
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C004E170 (Ipv6pFragmentPacketHelper.c)
 *     IpSecNLPacketsOutProcessing @ 0x1C01760EC (IpSecNLPacketsOutProcessing.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C0201B88 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C0202094 (IPsecQueuePendCtxt.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00C6304 (IpGetPacketFromRequestContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C0201FF8 (IPsecQueueAsyncPendComplete.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C02079BC (IPSecGetAssociatedOutboundSa.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 AssociatedOutboundSa; // rax
  int v10; // edx
  __int64 result; // rax
  int v12; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 && (*(_DWORD *)SecurityContext & 0x2000) != 0 )
    {
      if ( a3 )
      {
        v8 = *(_QWORD *)(SecurityContext + 96);
        if ( !v8 || (*(_DWORD *)(v8 + 32) & 0x400000) == 0 )
        {
          AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a3);
          if ( AssociatedOutboundSa )
          {
            if ( (*(_DWORD *)(AssociatedOutboundSa + 464) & v10) != 0 )
              a1 = -1073741595;
          }
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v12 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v12, a2);
  }
  return result;
}
