/*
 * XREFs of DsCrackNamesW @ 0x18006F350
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18007B950 (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 */

DWORD __stdcall DsCrackNamesW(
        HANDLE hDS,
        DS_NAME_FLAGS flags,
        DS_NAME_FORMAT formatOffered,
        DS_NAME_FORMAT formatDesired,
        DWORD cNames,
        const LPCWSTR *rpNames,
        PDS_NAME_RESULTW *ppResult)
{
  if ( (unsigned __int8)IsDsFreeDomainControllerInfoWWorkerPresent() )
    return DsCrackNamesWWorker(
             hDS,
             (unsigned int)flags,
             (unsigned int)formatOffered,
             (unsigned int)formatDesired,
             cNames,
             rpNames,
             ppResult);
  BaseSetLastNTError(-1073741822);
  return 127;
}
