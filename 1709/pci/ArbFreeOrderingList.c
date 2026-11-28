/*
 * XREFs of ArbFreeOrderingList @ 0x1C00563FC
 * Callers:
 *     PciDestroyArbiters @ 0x1C004CA6C (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004CEA4 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C0050BF8 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0056368 (ArbDeleteArbiterInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
