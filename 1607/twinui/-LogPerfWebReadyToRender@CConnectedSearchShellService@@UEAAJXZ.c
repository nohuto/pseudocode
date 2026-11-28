/*
 * XREFs of ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ @ 0x180311420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z @ 0x180315494 (-_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfWebReadyToRender(CConnectedSearchShellService *this)
{
  int ActiveSRVImpressionData; // edi
  struct CImpressionData *v3; // rbx
  struct CImpressionData *v5; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp+10h] BYREF
  _FILETIME v7; // [rsp+50h] [rbp+18h]
  RTL_SRWLOCK *v8; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  ActiveSRVImpressionData = CConnectedSearchShellService::_GetActiveSRVImpressionData(
                              (CConnectedSearchShellService *)((char *)this - 80),
                              &v5);
  if ( ActiveSRVImpressionData >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v3 = v5;
    v7 = SystemTimeAsFileTime;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)v5 + 16, (__int64)&v8);
    *((_QWORD *)v3 + 14) = *(unsigned __int64 *)&v7 / 0x2710 - 11644473600000LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return (unsigned int)ActiveSRVImpressionData;
}
