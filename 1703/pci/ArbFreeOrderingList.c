/*
 * XREFs of ArbFreeOrderingList @ 0x1C0054220
 * Callers:
 *     PciDestroyArbiters @ 0x1C004AA24 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004AE64 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C004EB28 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0054190 (ArbDeleteArbiterInstance.c)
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
