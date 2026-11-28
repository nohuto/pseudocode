/*
 * XREFs of BaseFlushAppcompatCache @ 0x1800ACB30
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180086E2C (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseFlushAppcompatCache()
{
  if ( IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseFlushAppcompatCacheWorker();
  else
    return 0LL;
}
