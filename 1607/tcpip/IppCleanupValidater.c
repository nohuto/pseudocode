/*
 * XREFs of IppCleanupValidater @ 0x1C015D8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 18096));
  ExFreePoolWithTag(*(PVOID *)(a1 + 18184), 0);
}
