/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0159C58
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0159898 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 120LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  return IppDereferenceLocalAddress(a1);
}
