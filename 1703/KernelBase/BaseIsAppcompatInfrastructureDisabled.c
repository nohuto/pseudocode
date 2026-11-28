/*
 * XREFs of BaseIsAppcompatInfrastructureDisabled @ 0x1800772C0
 * Callers:
 *     <none>
 * Callees:
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x180086E2C (IsBaseDumpAppcompatCacheWorkerPresent.c)
 */

__int64 BaseIsAppcompatInfrastructureDisabled()
{
  if ( (unsigned __int8)IsBaseDumpAppcompatCacheWorkerPresent() )
    return BaseIsAppcompatInfrastructureDisabledWorker();
  else
    return 1LL;
}
