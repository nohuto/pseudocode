/*
 * XREFs of ?get_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z @ 0x180307990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18025B910 (--1SyncLockShared@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18025B938 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall CLauncherOptions::get_NeighboringFilesQuery(
        CLauncherOptions *this,
        struct Windows::Storage::Search::IStorageFileQueryResult **a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 112, (__int64)&v5);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 21);
  *a2 = (struct Windows::Storage::Search::IStorageFileQueryResult *)*((_QWORD *)this + 21);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::~SyncLockShared(&v5);
  return 0LL;
}
