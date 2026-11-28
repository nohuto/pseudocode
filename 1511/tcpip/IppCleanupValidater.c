/*
 * XREFs of IppCleanupValidater @ 0x1C01539C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 18072));
  ExFreePoolWithTag(*(PVOID *)(a1 + 20216), 0);
}
