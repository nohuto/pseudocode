/*
 * XREFs of IppRemoveLocalEphemeralAddressUnderLock @ 0x1C017551C
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0174F3C (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 */

void __fastcall IppRemoveLocalEphemeralAddressUnderLock(__int64 a1)
{
  int *v1; // rbx
  int *v3; // rdi

  v1 = *(int **)(a1 + 8);
  v3 = *(int **)(*(_QWORD *)v1 + 40LL);
  IppDeleteAdaptiveTableEntry(*(_QWORD *)v1 + 1680LL, (__int64 *)(a1 + 72));
  *(_WORD *)(a1 + 56) |= 0x20u;
  *(_DWORD *)(a1 + 104) = 0;
  IppAddressTrace(4u, (__int64)"Removed ephemeral address", v3, **(_QWORD **)(a1 + 16), v1[2]);
  IppDereferenceLocalAddress(a1);
}
