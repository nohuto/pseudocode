/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x180070D90
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A6B4 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
