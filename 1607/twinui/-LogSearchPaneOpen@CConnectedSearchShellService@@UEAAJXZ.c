/*
 * XREFs of ?LogSearchPaneOpen@CConnectedSearchShellService@@UEAAJXZ @ 0x180311930
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1803150A0 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x180327784 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogSearchPaneOpen(CConnectedSearchShellService *this)
{
  __int64 result; // rax
  _FILETIME v3; // kr00_8
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v5; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  result = CConnectedSearchShellService::_EnsureLoggerInitialized(
             (CConnectedSearchShellService *)((char *)this - 80),
             (bool *)&SystemTimeAsFileTime);
  if ( (int)result >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v6);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v5 = SystemTimeAsFileTime;
    v3 = SystemTimeAsFileTime;
    *((_BYTE *)this + 304) = 0;
    *((_QWORD *)this + 39) = *(unsigned __int64 *)&v3 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
    return CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 46), 1);
  }
  return result;
}
