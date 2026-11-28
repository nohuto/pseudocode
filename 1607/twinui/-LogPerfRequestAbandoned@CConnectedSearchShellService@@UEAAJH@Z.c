/*
 * XREFs of ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJH@Z @ 0x180310DB0
 * Callers:
 *     ?LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ @ 0x180310E80 (-LogPerfRequestAbandoned@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180314FE4 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 *     ?Cancel@CImageDownloader@@QEAAXXZ @ 0x18031E17C (-Cancel@CImageDownloader@@QEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestAbandoned(CConnectedSearchShellService *this, int a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF
  bool v7; // [rsp+48h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfAbandonedEventEnter);
  v4 = CConnectedSearchShellService::_LogPerfPing((CConnectedSearchShellService *)((char *)this - 88), 1, &v7);
  if ( a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 192, (__int64)&v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  if ( (int)CConnectedSearchShellService::_EnsureImageDownloaderInitialized((CConnectedSearchShellService *)((char *)this - 88)) >= 0 )
    CImageDownloader::Cancel(*((CImageDownloader **)this + 74));
  CConnectedSearchShellService::_DownloadPrefetchTemplates((CConnectedSearchShellService *)((char *)this - 88));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfAbandonedEventExit, v4);
  return v4;
}
