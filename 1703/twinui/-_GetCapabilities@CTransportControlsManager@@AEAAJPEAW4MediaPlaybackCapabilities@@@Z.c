/*
 * XREFs of ?_GetCapabilities@CTransportControlsManager@@AEAAJPEAW4MediaPlaybackCapabilities@@@Z @ 0x1804A666C
 * Callers:
 *     ?OnNext@CTransportControlsManager@@QEAAJXZ @ 0x1804A4294 (-OnNext@CTransportControlsManager@@QEAAJXZ.c)
 *     ?OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A44E0 (-OnOtherMediaCommand@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z @ 0x1804A4578 (-OnPlayPause@CTransportControlsManager@@QEAAJW4MediaPlaybackCommands@@@Z.c)
 *     ?OnPrevious@CTransportControlsManager@@QEAAJXZ @ 0x1804A4A38 (-OnPrevious@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x1804A5C5C (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindStreamState@CTransportControlsManager@@AEAAJXZ @ 0x1804A6254 (-_BindStreamState@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804A6E44 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PEAW4MediaPlaybackCapabilities@@@Z @ 0x1804A671C (-_GetCapabilitiesFromDataSource@CTransportControlsManager@@AEAAJPEAUIMediaPlaybackDataSource@@PE.c)
 *     ?_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@PEA_N@Z @ 0x1804A6808 (-_GetCurrentSessionDataSource@CTransportControlsManager@@AEAAJPEAPEAUIMediaPlaybackDataSource@@P.c)
 */

__int64 __fastcall CTransportControlsManager::_GetCapabilities(
        CTransportControlsManager *this,
        MediaPlaybackCapabilities *pmpc)
{
  IMediaPlaybackDataSource *ptr; // rdx
  int CapabilitiesFromDataSource; // ebx
  CTransportControlsManager *v6; // rcx
  bool isDataFromShellService; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IMediaPlaybackDataSource> sessionDataSource; // [rsp+40h] [rbp+18h] BYREF

  ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
  if ( ptr )
  {
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(this, ptr, pmpc);
  }
  else
  {
    sessionDataSource.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionDataSource);
    CapabilitiesFromDataSource = CTransportControlsManager::_GetCurrentSessionDataSource(
                                   this,
                                   &sessionDataSource.ptr_,
                                   &isDataFromShellService);
    if ( CapabilitiesFromDataSource >= 0 )
      CapabilitiesFromDataSource = CTransportControlsManager::_GetCapabilitiesFromDataSource(
                                     v6,
                                     sessionDataSource.ptr_,
                                     pmpc);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&sessionDataSource);
  }
  if ( CapabilitiesFromDataSource < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
      CapabilitiesFromDataSource);
  }
  return (unsigned int)CapabilitiesFromDataSource;
}
