/*
 * XREFs of ?LogPerfLocalReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x1803109D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z @ 0x180329898 (-SetPerfLocalReadyToRender@CImpressionData@@QEAAX_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfLocalReadyToRender(CConnectedSearchShellService *this)
{
  CImpressionData *v2; // rcx
  unsigned __int64 v3; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME v6; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 200, (__int64)&v7);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (CImpressionData *)*((_QWORD *)this + 26);
  v6 = SystemTimeAsFileTime;
  v3 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  *((_QWORD *)this + 32) = v3;
  if ( v2 )
    CImpressionData::SetPerfLocalReadyToRender(v2, v3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return 0LL;
}
