/*
 * XREFs of CreateNowPlayingSessionInfo @ 0x1804EB70C
 * Callers:
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18040066C (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCNowPlayingSessionInfo@@AEAPEAUHWND__@@AEAKAEAPEBG@Z @ 0x1804EB340 (--$MakeAndInitialize@VCNowPlayingSessionInfo@@V1@AEAPEAUHWND__@@AEAKAEAPEBG@Details@WRL@Microsof.c)
 */

__int64 __fastcall CreateNowPlayingSessionInfo(
        HWND__ *hwnd,
        unsigned int dwPID,
        const wchar_t *ppInfo,
        CNowPlayingSessionInfo **a4)
{
  int v5; // ebx
  CNowPlayingSessionInfo *ptr; // rcx
  const wchar_t *szDeviceId; // [rsp+20h] [rbp-10h] BYREF
  HWND__ *arg1; // [rsp+50h] [rbp+20h] BYREF
  unsigned int arg2; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<CNowPlayingSessionInfo> spSessionInfo; // [rsp+60h] [rbp+30h] BYREF

  arg2 = dwPID;
  arg1 = hwnd;
  *a4 = 0LL;
  spSessionInfo.ptr_ = 0LL;
  szDeviceId = (const wchar_t *)L"Local";
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionInfo);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CNowPlayingSessionInfo,CNowPlayingSessionInfo,HWND__ * &,unsigned long &,unsigned short const * &>(
         &spSessionInfo.ptr_,
         &arg1,
         &arg2,
         &szDeviceId);
  if ( v5 >= 0 )
  {
    ptr = spSessionInfo.ptr_;
    spSessionInfo.ptr_ = 0LL;
    *a4 = ptr;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionInfo);
  return (unsigned int)v5;
}
