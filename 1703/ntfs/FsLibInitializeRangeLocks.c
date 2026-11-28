/*
 * XREFs of FsLibInitializeRangeLocks @ 0x1C021CAF4
 * Callers:
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void FsLibInitializeRangeLocks()
{
  ExInitializeNPagedLookasideList(&FsLibRangeLockIntLookasideList, 0LL, 0LL, 0x200u, 0x410uLL, 0x6E694C52u, 0x10u);
  ExInitializeNPagedLookasideList(&FsLibRangeLockLookasideList, 0LL, 0LL, 0x200u, 0x28uLL, 0x696C4C52u, 8u);
  KeInitializeGuardedMutex(&FsLibCreateRangeLock);
}
