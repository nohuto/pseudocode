/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x1800837B0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180086E2C (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
