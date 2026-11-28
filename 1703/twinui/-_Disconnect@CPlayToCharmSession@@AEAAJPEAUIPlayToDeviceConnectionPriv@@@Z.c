/*
 * XREFs of ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFCDC
 * Callers:
 *     ?Connect@CPlayToCharmSession@@UEAAJPEBG@Z @ 0x1803FCA10 (-Connect@CPlayToCharmSession@@UEAAJPEBG@Z.c)
 *     ?Disconnect@CPlayToCharmSession@@UEAAJXZ @ 0x1803FCB80 (-Disconnect@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801EB218 (WPP_SF_Sd.c)
 *     ?_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z @ 0x18040066C (-_GetSessionInfoFromHWND@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUINowPlayingSessionInfo@@@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x1804006F8 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180400B48 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 */

__int64 __fastcall CPlayToCharmSession::_Disconnect(
        CPlayToCharmSession *this,
        IPlayToDeviceConnectionPriv *pConnection)
{
  int _a2; // ebx
  INowPlayingSessionManager *ptr; // rbx
  INowPlayingSession *v6; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSessionInfo> spInfo; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spSessionManager; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+40h] [rbp-30h] BYREF
  CRPCTimeout timeout; // [rsp+58h] [rbp-18h] BYREF
  NowPlayingSessionType type; // [rsp+98h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<INowPlayingSession> spSession; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spConnection; // [rsp+A8h] [rbp+38h] BYREF

  memset(&spszDeviceId, 0, sizeof(spszDeviceId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
  spszDeviceId._cchStringData = -1LL;
  spszDeviceId._cchStringDataCapacity = -1LL;
  _a2 = pConnection->GetTargetDeviceID(pConnection, (wchar_t **)&spszDeviceId);
  if ( _a2 >= 0 )
  {
    spSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
    _a2 = CPlayToCharmSession::_GetSessionManager(this, &spSessionManager.ptr_);
    if ( _a2 >= 0 )
    {
      spInfo.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
      _a2 = CPlayToCharmSession::_GetSessionInfoFromHWND(this, this->_hwndSource, &spInfo.ptr_);
      if ( _a2 >= 0 )
      {
        spSession.ptr_ = 0LL;
        ptr = spSessionManager.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSession);
        if ( ptr->FindSession(ptr, spInfo.ptr_, &spSession.ptr_) >= 0
          && spSession.ptr_->get_SessionType(spSession.ptr_, &type) >= 0
          && type == ST_PlayTo )
        {
          spConnection.ptr_ = 0LL;
          v6 = spSession.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
          _a2 = v6->get_Connection(v6, &spConnection.ptr_);
          if ( _a2 >= 0 )
          {
            CRPCTimeout::CRPCTimeout(&timeout, 0x3E8u);
            _a2 = spConnection.ptr_->Disconnect(spConnection.ptr_);
            CBaseRPCTimeout::Disarm(&timeout);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
        }
        else
        {
          _a2 = pConnection->Disconnect(pConnection);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSession);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInfo);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSessionManager);
    if ( _a2 >= 0 )
    {
      CPlayToCharmSession::_UnregisterConnectionEvents(this, pConnection);
      CPlayToCharmSession::_UpdateState(
        this,
        spszDeviceId._pszStringData,
        this->_spszSourceAppID._pszStringData,
        PTCCS_Disconnected,
        0);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x10u,
      WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
      spszDeviceId._pszStringData,
      _a2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
  return (unsigned int)_a2;
}
