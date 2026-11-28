/*
 * XREFs of IppReferencePath @ 0x1C007048C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppFindPathUnderLock @ 0x1C006FD38 (IppFindPathUnderLock.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C00BCEDC (IppDeferUpdatePathOffloadState.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C016097C (IppAddBandwidthListenerUnderLock.c)
 *     IppUpdatePathNotification @ 0x1C016357C (IppUpdatePathNotification.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C016C680 (IppChangePathOffloadMappingHelper.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016CF10 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C016D22C (IppUpdatePathOffloadState.c)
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
