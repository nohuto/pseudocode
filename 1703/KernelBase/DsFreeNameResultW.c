/*
 * XREFs of DsFreeNameResultW @ 0x1800AC700
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800878E8 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeNameResultWWorker(pResult);
}
