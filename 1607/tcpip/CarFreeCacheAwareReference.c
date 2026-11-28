/*
 * XREFs of CarFreeCacheAwareReference @ 0x1C00B2BBC
 * Callers:
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 * Callees:
 *     <none>
 */

void __fastcall CarFreeCacheAwareReference(PVOID *a1)
{
  ExFreePoolWithTag(a1[1], 0);
  ExFreePoolWithTag(a1, 0);
}
