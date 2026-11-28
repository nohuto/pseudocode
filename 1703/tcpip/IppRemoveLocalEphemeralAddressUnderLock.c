/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C016A0EC
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0169CFC (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 40LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (_QWORD *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  IppDereferenceLocalAddress(a1);
}
