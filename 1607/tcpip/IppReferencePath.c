/*
 * XREFs of IppReferencePath @ 0x1C00C2CCC
 * Callers:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0020830 (IppProcessPhysicalInterfaceRequest.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00BC1D0 (IppAddBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotification @ 0x1C0161124 (IppUpdatePathNotification.c)
 *     IppPendPacket @ 0x1C016633C (IppPendPacket.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C01678CC (IppChangePathOffloadMappingHelper.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0167980 (IppDeferUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferencePath(__int64 a1)
{
  signed __int32 v1; // r9d
  __int64 v2; // rdx
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 136), 1u);
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = (unsigned int)(v1 + 1);
  *(_DWORD *)(a1 + 140) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  return result;
}
