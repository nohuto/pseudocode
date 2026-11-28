/*
 * XREFs of IppReferencePath @ 0x1C0011288
 * Callers:
 *     IppValidatePaths @ 0x1C00026E4 (IppValidatePaths.c)
 *     IppDeferUpdatePathOffloadState @ 0x1C0003924 (IppDeferUpdatePathOffloadState.c)
 *     IppPendPacket @ 0x1C0011110 (IppPendPacket.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IppAddBandwidthListenerUnderLock @ 0x1C0168DFC (IppAddBandwidthListenerUnderLock.c)
 *     IppFindPathUnderLock @ 0x1C0169E28 (IppFindPathUnderLock.c)
 *     IppUpdatePathNotification @ 0x1C016BE68 (IppUpdatePathNotification.c)
 *     IppChangePathOffloadMappingHelper @ 0x1C0177CD0 (IppChangePathOffloadMappingHelper.c)
 *     IppUpdatePathOffloadComplete @ 0x1C017856C (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C0178890 (IppUpdatePathOffloadState.c)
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
