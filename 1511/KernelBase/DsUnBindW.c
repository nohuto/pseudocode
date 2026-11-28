/*
 * XREFs of DsUnBindW @ 0x18006FCA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007B950 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsUnBindW(HANDLE *phDS)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsUnBindWWorker(phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
