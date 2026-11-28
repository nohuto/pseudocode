/*
 * XREFs of IppReferencePath @ 0x1C0098F6C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppPendPacket @ 0x1C0098E00 (IppPendPacket.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C00B4898 (IppAddBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotification @ 0x1C0156744 (IppUpdatePathNotification.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C015BC8C (IppChangePathOffloadMappingHelper.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C015BD40 (IppDeferUpdatePathOffloadState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppReferencePath(__int64 a1)
{
  signed __int32 v1; // r9d
  __int64 v2; // rdx
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 144), 1u);
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  result = (unsigned int)(v1 + 1);
  *(_DWORD *)(a1 + 148) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  return result;
}
