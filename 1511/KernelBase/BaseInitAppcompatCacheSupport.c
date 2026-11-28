/*
 * XREFs of BaseInitAppcompatCacheSupport @ 0x180074300
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A6B4 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseInitAppcompatCacheSupport()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseInitAppcompatCacheSupportWorker();
  else
    return 0LL;
}
