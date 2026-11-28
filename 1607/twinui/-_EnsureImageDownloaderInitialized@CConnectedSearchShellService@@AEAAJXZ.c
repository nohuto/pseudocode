/*
 * XREFs of ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314FE4
 * Callers:
 *     ?IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18030EF50 (-IsImagePrefetched@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180310DB0 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314AB0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314B88 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1803158A4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImageDownloader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@Z @ 0x180307754 (--$MakeAndInitialize@VCImageDownloader@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloader@@@.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z @ 0x18031EEB4 (-SetImageDownloadedCallback@CImageDownloader@@QEAAJPEAUIImageDownloadedEventHandler@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureImageDownloaderInitialized(CConnectedSearchShellService *this)
{
  bool v2; // bl
  int v3; // esi
  CImageDownloader **v4; // r14
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v3 >= 0 && !*((_BYTE *)this + 672) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 664, (__int64)&v6);
    if ( !*((_BYTE *)this + 672) )
    {
      v4 = (CImageDownloader **)((char *)this + 680);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 85);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloader,CImageDownloader>((CImageDownloader **)this + 85);
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)*v4 + 6, (__int64)this + 80);
        v3 = CImageDownloader::SetImageDownloadedCallback(*v4, (CConnectedSearchShellService *)((char *)this + 160));
        v2 = v3 >= 0;
      }
      *((_BYTE *)this + 672) = v2;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v3;
}
