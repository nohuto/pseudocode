/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x1801F3E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7AD0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F7D0C (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x1801F8470 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801F85CC (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // r14
  signed int ActiveSRVImpressionData; // esi
  CImpressionData *ptr; // rbx
  unsigned int fWasPerfPingLoggedAlready; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v7; // [rsp+54h] [rbp+34h]
  Microsoft::WRL::ComPtr<CImpressionData> spSRVImpression; // [rsp+58h] [rbp+38h] BYREF
  unsigned __int64 v9; // [rsp+60h] [rbp+40h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+68h] [rbp+48h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_LogPerfRenderCompleteEventEnter);
  spSRVImpression.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  v2 = (CConnectedSearchShellService *)((char *)this - 104);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v2, &spSRVImpression.ptr_);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)&fWasPerfPingLoggedAlready);
    ptr = spSRVImpression.ptr_;
    v9 = __PAIR64__(v7, fWasPerfPingLoggedAlready);
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, &spSRVImpression.ptr_->_srwImpressionData.SRWLock_);
    ptr->_ullRenderComplete = v9 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&fWasPerfPingLoggedAlready,
      &ptr->_srwImpressionData.SRWLock_);
    LOBYTE(ptr) = ptr->_fImagesPending;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&fWasPerfPingLoggedAlready);
    if ( !(_BYTE)ptr )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, (bool *)&fWasPerfPingLoggedAlready);
      if ( ActiveSRVImpressionData >= 0 && !(_BYTE)fWasPerfPingLoggedAlready )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
      }
    }
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSRVImpression);
  return (unsigned int)ActiveSRVImpressionData;
}
