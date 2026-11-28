/*
 * XREFs of DsMakePasswordCredentialsW @ 0x18009B030
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BCA4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsMakePasswordCredentialsW(
        LPCWSTR User,
        LPCWSTR Domain,
        LPCWSTR Password,
        RPC_AUTH_IDENTITY_HANDLE *pAuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsMakePasswordCredentialsWWorker(User, Domain, Password, pAuthIdentity);
  BaseSetLastNTError(-1073741822);
  return 127;
}
