/*
 * XREFs of ?_PauseActiveLocalSessionsAndGetAppPlayingSession@CBackStackMusicPlayActivationInfo@@AEAAXPEA_NPEAPEAUINowPlayingSession@@@Z @ 0x1801EA828
 * Callers:
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801E93A0 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___ @ 0x1801E7674 (_IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640___.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801E8924 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801E8924.c)
 *     ?_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1801EA718 (-_GetNowPlayingSessionManager@@YAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_PauseActiveLocalSessionsAndGetAppPlayingSession(
        CBackStackMusicPlayActivationInfo *this,
        bool *pfCurrentSession,
        INowPlayingSession **ppAppSession)
{
  INowPlayingSessionManager *ptr; // rbx
  INowPlayingSession *v7; // rbx
  int v8; // ebx
  bool v9; // cl
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSourceAppId; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> spCurrentSession; // [rsp+70h] [rbp+30h] BYREF

  *ppAppSession = 0LL;
  spNowPlayingSessionManager.ptr_ = 0LL;
  *pfCurrentSession = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
  if ( _GetNowPlayingSessionManager((LPVOID *)&spNowPlayingSessionManager.ptr_) >= 0 )
  {
    spCurrentSession.ptr_ = 0LL;
    ptr = spNowPlayingSessionManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCurrentSession);
    if ( ptr->get_CurrentSession(ptr, &spCurrentSession.ptr_) >= 0 )
    {
      memset(&spszSourceAppId, 0, sizeof(spszSourceAppId));
      v7 = spCurrentSession.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
      spszSourceAppId._cchStringData = -1LL;
      spszSourceAppId._cchStringDataCapacity = -1LL;
      v8 = v7->get_SourceAppId(v7, &spszSourceAppId._pszStringData);
      v9 = v8 >= 0
        && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             &this->_spszBackStackAppUserModelId,
             &spszSourceAppId) == 2;
      *pfCurrentSession = v9;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSourceAppId);
      if ( v8 >= 0 )
      {
        spszSourceAppId._pszStringData = (wchar_t *)this;
        spszSourceAppId._cchStringData = (unsigned __int64)ppAppSession;
        IterateOverNowPlayingSessions__lambda_b4df6fa952f767e8ab0bab6787ef8640_(
          spNowPlayingSessionManager.ptr_,
          (INowPlayingSession *)&spszSourceAppId);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCurrentSession);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
}
