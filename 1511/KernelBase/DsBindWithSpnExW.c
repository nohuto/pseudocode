/*
 * XREFs of DsBindWithSpnExW @ 0x18006F0D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007B950 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsBindWithSpnExW(
        LPCWSTR DomainControllerName,
        LPCWSTR DnsDomainName,
        RPC_AUTH_IDENTITY_HANDLE AuthIdentity,
        LPCWSTR ServicePrincipalName,
        DWORD BindFlags,
        HANDLE *phDS)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsBindWithSpnExWWorker(
             DomainControllerName,
             DnsDomainName,
             AuthIdentity,
             ServicePrincipalName,
             BindFlags,
             phDS);
  BaseSetLastNTError(-1073741822);
  return 127;
}
