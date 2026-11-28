/*
 * XREFs of DsGetDomainControllerInfoW @ 0x1800771F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007B950 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsGetDomainControllerInfoW(
        HANDLE hDs,
        LPCWSTR DomainName,
        DWORD InfoLevel,
        DWORD *pcOut,
        void **ppInfo)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsGetDomainControllerInfoWWorker(hDs, DomainName, InfoLevel, pcOut, ppInfo);
  BaseSetLastNTError(-1073741822);
  return 127;
}
