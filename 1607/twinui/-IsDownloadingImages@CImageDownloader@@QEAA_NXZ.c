/*
 * XREFs of ?IsDownloadingImages@CImageDownloader@@QEAA_NXZ @ 0x18031E450
 * Callers:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1803158A4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ @ 0x18031E414 (-IsDownloadingImages@CImageDownloadTaskGroup@@QEAA_NXZ.c)
 */

bool __fastcall CImageDownloader::IsDownloadingImages(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *Ptr; // rcx
  bool IsDownloadingImages; // bl
  RTL_SRWLOCK *v4; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(this + 7, &v6);
  Ptr = (RTL_SRWLOCK *)this[8].Ptr;
  if ( Ptr )
    IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(Ptr);
  else
    IsDownloadingImages = 0;
  if ( !IsDownloadingImages )
  {
    v4 = (RTL_SRWLOCK *)this[9].Ptr;
    if ( v4 )
      IsDownloadingImages = CImageDownloadTaskGroup::IsDownloadingImages(v4);
    else
      IsDownloadingImages = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return IsDownloadingImages;
}
