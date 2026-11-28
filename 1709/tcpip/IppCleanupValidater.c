/*
 * XREFs of IppCleanupValidater @ 0x1C0170CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppCleanupValidater(__int64 a1)
{
  FsbDestroyPool(*(_QWORD *)(a1 + 18112));
  ExFreePoolWithTag(*(PVOID *)(a1 + 18192), 0);
}
