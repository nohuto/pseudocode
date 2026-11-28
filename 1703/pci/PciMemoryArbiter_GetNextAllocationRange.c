/*
 * XREFs of PciMemoryArbiter_GetNextAllocationRange @ 0x1C003E2A0
 * Callers:
 *     <none>
 * Callees:
 *     ArbGetNextAllocationRange @ 0x1C003F480 (ArbGetNextAllocationRange.c)
 */

bool __fastcall PciMemoryArbiter_GetNextAllocationRange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 304);
  return (unsigned __int8)ArbGetNextAllocationRange()
      && (!*(_BYTE *)(v2 + 34)
       || !*(_DWORD *)(*(_QWORD *)(a2 + 32) + 40LL)
       || *(int *)(*(_QWORD *)(a2 + 40) + 32LL) <= 2147483645);
}
