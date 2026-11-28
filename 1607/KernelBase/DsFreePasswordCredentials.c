/*
 * XREFs of DsFreePasswordCredentials @ 0x18009AF80
 * Callers:
 *     <none>
 * Callees:
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007BCA4 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

void __stdcall DsFreePasswordCredentials(RPC_AUTH_IDENTITY_HANDLE AuthIdentity)
{
  if ( IsDsFreeDomainControllerInfoWWorkerPresent() )
    DsFreePasswordCredentialsWorker(AuthIdentity);
}
