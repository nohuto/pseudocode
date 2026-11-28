/*
 * XREFs of ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314F38
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18030D930 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 *     ?DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z @ 0x18030DA90 (-DownloadTemplate@CConnectedSearchShellService@@UEAAJPEBGK0@Z.c)
 *     ?IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z @ 0x18030EFB0 (-IsTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBGPEAH@Z.c)
 *     ?LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z @ 0x18030F010 (-LoadTemplateContent@CConnectedSearchShellService@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180312EE0 (-MarkTemplateContentValid@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180313430 (-RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z @ 0x1803158A4 (-_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1803079F8 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314E8C (-_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureDownloaderInitialized(CConnectedSearchShellService *this)
{
  char v2; // di
  int v3; // esi
  struct CConnectedSearchTransport *v5; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this);
  if ( v3 >= 0 && !*((_BYTE *)this + 648) )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 640, (__int64)&v6);
    if ( !*((_BYTE *)this + 648) )
    {
      v5 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 82);
      v3 = Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
             (CTemplateDownloader **)this + 82,
             &v5);
      if ( v3 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=(
          (__int64 *)(*((_QWORD *)this + 82) + 40LL),
          (__int64)this + 80);
        v3 = 0;
        v2 = 1;
      }
      *((_BYTE *)this + 648) = v2;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v3;
}
