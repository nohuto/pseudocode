/*
 * XREFs of ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18031EEB4
 * Callers:
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314FE4 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z @ 0x180315C50 (-v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImageDownloader::SetImageDownloadedCallback(
        CImageDownloader *this,
        struct IImageDownloadedEventHandler *a2)
{
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 56, (__int64)&v5);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)this + 11, (__int64)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
  return 0LL;
}
