/*
 * XREFs of ?GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x180329364
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314B88 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::GetPrefetchImages(
        CImpressionData *this,
        struct CSimpleCaseInsensitiveOrdinalStringArray *a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 16, (__int64)&v4);
  *(_QWORD *)a2 = *((_QWORD *)this + 40);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 42);
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 41);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 43);
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
