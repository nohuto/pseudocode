/*
 * XREFs of ?OnConnectionStateChange@CPlayToCharmSession@@UEAAJXZ @ 0x1803FDC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x1803FFF7C (-_GetConnection@CPlayToCharmSession@@AEAAJPEAPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18040093C (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x180400B48 (-_UnregisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ @ 0x180400C0C (-_UnregisterSessionEvents@CPlayToCharmSession@@AEAAJXZ.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x180400CC0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_dSd @ 0x18040167C (WPP_SF_dSd.c)
 */

__int64 __fastcall CPlayToCharmSession::OnConnectionStateChange(CPlayToCharmSession *this)
{
  int Connection; // ebx
  IPlayToDeviceConnectionPriv *ptr; // rbx
  int id; // eax
  unsigned __int16 v5; // dx
  const _GUID *v6; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDeviceId; // [rsp+30h] [rbp-20h] BYREF
  PlayToDeviceConnectionStatePriv state; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IPlayToDeviceConnectionPriv> spPlayToDeviceConnection; // [rsp+78h] [rbp+28h] BYREF

  spPlayToDeviceConnection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  Connection = CPlayToCharmSession::_GetConnection(
                 (CPlayToCharmSession *)((char *)this - 40),
                 &spPlayToDeviceConnection.ptr_);
  if ( Connection >= 0 )
  {
    memset(&spszDeviceId, 0, sizeof(spszDeviceId));
    ptr = spPlayToDeviceConnection.ptr_;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
    spszDeviceId._cchStringData = -1LL;
    spszDeviceId._cchStringDataCapacity = -1LL;
    Connection = ptr->GetTargetDeviceID(ptr, &spszDeviceId._pszStringData);
    if ( Connection >= 0 )
    {
      id = spPlayToDeviceConnection.ptr_->GetDeviceConnectionState(spPlayToDeviceConnection.ptr_, &state);
      Connection = id;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_dSd(*((_QWORD *)WPP_GLOBAL_Control + 12), v5, v6, state, spszDeviceId._pszStringData, id);
      }
      if ( Connection >= 0 )
      {
        CPlayToCharmSession::_UpdateState(
          (CPlayToCharmSession *)((char *)this - 40),
          spszDeviceId._pszStringData,
          (const wchar_t *)this->_spSqmWriter.ptr_,
          (PlayToCharmConnectionState)state,
          0);
        if ( state )
        {
          if ( state != PTDCSP_CONNECTED || !this->_spAgileNowPlayingSessionManager._spAgileReference.ptr_ )
          {
            CPlayToCharmSession::_UnregisterConnectionEvents(
              (CPlayToCharmSession *)((char *)this - 40),
              spPlayToDeviceConnection.ptr_);
            CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)((char *)this - 40), 0LL, 0);
            if ( !this->_spAgileNowPlayingSessionManager._spAgileReference.ptr_ )
            {
              CPlayToCharmSession::_UnregisterSessionEvents((CPlayToCharmSession *)((char *)this - 40));
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
              {
                WPP_SF_S(
                  *((_QWORD *)WPP_GLOBAL_Control + 12),
                  0x13u,
                  WPP_ae514d94873e39d454ce4db8bc9c480a_Traceguids,
                  spszDeviceId._pszStringData);
              }
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDeviceId);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToDeviceConnection);
  return (unsigned int)Connection;
}
