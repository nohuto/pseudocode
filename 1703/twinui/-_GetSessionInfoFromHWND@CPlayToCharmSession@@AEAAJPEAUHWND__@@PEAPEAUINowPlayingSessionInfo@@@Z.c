/*
 * XREFs of ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18040066C
 * Callers:
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x1803FEAD0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     CreateNowPlayingSessionInfo @ 0x1804EB70C (CreateNowPlayingSessionInfo.c)
 */

__int64 __fastcall CPlayToCharmSession::_GetSessionInfoFromHWND(
        CPlayToCharmSession *this,
        HWND hwnd,
        INowPlayingSessionInfo **ppInfo)
{
  int NowPlayingSessionInfo; // ebx
  const wchar_t *v6; // r8
  INowPlayingSessionInfo *ptr; // rax
  unsigned int dwProcessID; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionInfo> spInfo; // [rsp+48h] [rbp+20h] BYREF

  *ppInfo = 0LL;
  if ( GetWindowThreadProcessId(hwnd, &dwProcessID)
    || (NowPlayingSessionInfo = ResultFromKnownLastError(), NowPlayingSessionInfo >= 0) )
  {
    spInfo.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
    NowPlayingSessionInfo = CreateNowPlayingSessionInfo(this->_hwndSource, dwProcessID, v6, &spInfo.ptr_);
    if ( NowPlayingSessionInfo >= 0 )
    {
      ptr = spInfo.ptr_;
      spInfo.ptr_ = 0LL;
      *ppInfo = ptr;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
  }
  return (unsigned int)NowPlayingSessionInfo;
}
