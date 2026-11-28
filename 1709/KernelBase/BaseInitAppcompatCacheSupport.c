/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x1800814E0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180084690 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
