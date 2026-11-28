/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00A9A80
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  ExFreePoolWithTag(a1, 0);
}
