/*
 * XREFs of DsUnBindW @ 0x1800AC8F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x1800878E8 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsUnBindWWorker(phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
