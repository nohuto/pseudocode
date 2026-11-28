/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0165098
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0164CD0 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 */

__int64 __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 40LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  return IppDereferenceLocalAddress(a1);
}
