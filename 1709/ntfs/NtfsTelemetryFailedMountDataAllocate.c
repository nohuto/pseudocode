/*
 * XREFs of NtfsTelemetryFailedMountDataAllocate @ 0x1C004B4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsTelemetryFailedMountDataAllocate(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  return ExAllocatePoolWithTag(PagedPool, a2, 0x6554744Eu);
}
