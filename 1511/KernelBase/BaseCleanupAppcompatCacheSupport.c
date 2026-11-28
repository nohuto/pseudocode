/*
 * XREFs of BaseCleanupAppcompatCacheSupport @ 0x18009C6B0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A6B4 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 __fastcall BaseCleanupAppcompatCacheSupport(unsigned int a1)
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseCleanupAppcompatCacheSupportWorker(a1);
  else
    return 0LL;
}
