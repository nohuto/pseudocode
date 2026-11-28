/*
 * XREFs of ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z @ 0x180022394
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z @ 0x1800222D4 (-CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z.c)
 *     ?_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX@Z @ 0x1801D3728 (-_VerifyACRetrieveCallerContextAppIdAndToken@CBrokeredLauncher@@CAJPEAW4PROCESS_UICONTEXT@@PEAPE.c)
 *     ?get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x1804B8FA0 (-get_NeighboringFilesQuery@CFileActivatedEventArgs@@UEAAJPEAPEAUIStorageFileQueryResult@Search@S.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetImpersonationTokenFromProcess(
        void *hProcess,
        unsigned int dwExtraTokenAccess,
        void **phToken)
{
  int Error; // ebx
  char *obj; // rcx
  CAutoHandle<void *> shPrimaryToken; // [rsp+50h] [rbp+18h] BYREF

  *phToken = 0LL;
  shPrimaryToken._obj = 0LL;
  if ( OpenProcessToken(hProcess, dwExtraTokenAccess | 0xE, &shPrimaryToken._obj)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( DuplicateTokenEx(
           shPrimaryToken._obj,
           dwExtraTokenAccess | 0xC,
           0LL,
           SecurityImpersonation,
           TokenImpersonation,
           phToken) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  obj = (char *)shPrimaryToken._obj;
  shPrimaryToken._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)Error;
}
