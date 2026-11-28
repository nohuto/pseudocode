/*
 * XREFs of BaseDumpAppcompatCache @ 0x1800AE320
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180084690 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

char BaseDumpAppcompatCache()
{
  char result; // al

  result = IsBaseDumpAppcompatCacheWorkerPresent();
  if ( result )
    return BaseDumpAppcompatCacheWorker();
  return result;
}
