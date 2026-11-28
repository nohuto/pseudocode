/*
 * XREFs of DsFreeDomainControllerInfoW @ 0x18009AED0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BCA4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreeDomainControllerInfoW(DWORD InfoLevel, DWORD cInfo, void *pInfo)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreeDomainControllerInfoWWorker(InfoLevel, cInfo, pInfo);
}
