/*
 * XREFs of DsFreeNameResultW @ 0x18009AF20
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BCA4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeNameResultW(DS_NAME_RESULTW *pResult)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeNameResultWWorker(pResult);
}
