/*
 * XREFs of ?_CreatePlayToSession@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEBGPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFBCC
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18040041C (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804006F8 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_CreatePlayToSession(
        CPlayToCharmSession *this,
        HWND__ *hwnd,
        const wchar_t *pszDeviceId,
        IPlayToDeviceConnectionPriv *pConnection)
{
  int SessionManager; // ebx
  CPlayToCharmSession *v9; // rcx
  unsigned int dwProcessID; // [rsp+60h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> spDataSource; // [rsp+68h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+70h] [rbp-10h] BYREF

  spNowPlayingSessionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  SessionManager = CPlayToCharmSession::_GetSessionManager(this, &spNowPlayingSessionManager.ptr_);
  if ( SessionManager >= 0 )
  {
    if ( GetWindowThreadProcessId(hwnd, &dwProcessID)
      || (SessionManager = ResultFromKnownLastError(), SessionManager >= 0) )
    {
      spDataSource.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
      SessionManager = CPlayToCharmSession::_GetMediaPlaybackDataSource(v9, hwnd, &spDataSource.ptr_);
      if ( SessionManager >= 0 )
        SessionManager = spNowPlayingSessionManager.ptr_->AddSession(
                           spNowPlayingSessionManager.ptr_,
                           ST_PlayTo,
                           this->_hwndSource,
                           dwProcessID,
                           this->_spszSourceAppID._pszStringData,
                           (const wchar_t *)L"Local",
                           pszDeviceId,
                           spDataSource.ptr_,
                           pConnection,
                           1,
                           0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDataSource);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  return (unsigned int)SessionManager;
}
