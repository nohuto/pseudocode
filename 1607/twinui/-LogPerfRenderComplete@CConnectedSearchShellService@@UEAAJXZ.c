/*
 * XREFs of ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ @ 0x180310C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18018E440 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180314AB0 (-_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ @ 0x180314CFC (-_DownloadPrefetchTemplates@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x180315560 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRenderComplete(CConnectedSearchShellService *this)
{
  CConnectedSearchShellService *v2; // r14
  int ActiveSRVImpressionData; // esi
  struct CImpressionData *v4; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+30h] BYREF
  struct CImpressionData *v7; // [rsp+58h] [rbp+38h] BYREF
  _FILETIME v8; // [rsp+60h] [rbp+40h]
  RTL_SRWLOCK *v9; // [rsp+68h] [rbp+48h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_LogPerfRenderCompleteEventEnter);
  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = (CConnectedSearchShellService *)((char *)this - 80);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(v2, &v7);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v4 = v7;
    v8 = SystemTimeAsFileTime;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v7 + 16, (__int64)&v9);
    *((_QWORD *)v4 + 16) = *(unsigned __int64 *)&v8 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)v4 + 2, (RTL_SRWLOCK **)&SystemTimeAsFileTime);
    LOBYTE(v4) = *((_BYTE *)v4 + 162);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&SystemTimeAsFileTime);
    if ( !(_BYTE)v4 )
    {
      ActiveSRVImpressionData = CConnectedSearchShellService::_LogPerfPing(v2, 0, (bool *)&SystemTimeAsFileTime);
      if ( ActiveSRVImpressionData >= 0 && !LOBYTE(SystemTimeAsFileTime.dwLowDateTime) )
      {
        CConnectedSearchShellService::_DownloadPrefetchDeferredImages(v2);
        CConnectedSearchShellService::_DownloadPrefetchTemplates(v2);
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &ConnectedSearch_LogPerfRenderCompleteEventExit,
      ActiveSRVImpressionData);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)ActiveSRVImpressionData;
}
