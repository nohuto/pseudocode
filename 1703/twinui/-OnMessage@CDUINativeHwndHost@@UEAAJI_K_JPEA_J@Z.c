/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1800FDE60
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x18003202C (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x18018811C (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x18018816C (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1801882E8 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180188340 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x18049D198 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x18049D1D4 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        unsigned int uMsg,
        unsigned __int64 wParam,
        CEndpointMonitor *lParam,
        __int64 *lResult)
{
  unsigned int v7; // edi
  CHardwareButtonFlyout *pFlyout; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  CHardwareButtonFlyout *v11; // r10
  unsigned int v12; // eax
  int v13; // edx
  CTransportControlsManager *pTCManager; // rcx
  CHardwareButtonFlyout *v15; // rcx

  v7 = 1;
  *lResult = 0LL;
  pFlyout = this->_pFlyout;
  if ( pFlyout )
  {
    if ( uMsg != pFlyout->ShellHookMessage )
    {
      if ( uMsg == 1025 )
      {
        CHardwareButtonFlyout::RespondToAudioChangeNotification(this->_pFlyout, lParam, wParam);
        return v7;
      }
      v12 = uMsg - 1029;
      if ( uMsg - 1029 <= 0x19 && (v13 = 37715999, _bittest(&v13, v12)) )
      {
        pTCManager = pFlyout->_ptcElement->_pTCManager;
        if ( pTCManager )
          CTransportControlsManager::OnMessage(pTCManager, uMsg, wParam, (__int64)lParam);
        if ( uMsg == 1050 || uMsg == 1045 )
        {
          v15 = this->_pFlyout;
          if ( v15->_fWaitingForMediaInfoChanged )
          {
            v15->_fWaitingForMediaInfoChanged = 0;
            CHardwareButtonFlyout::StartDismissTimer(v15);
          }
        }
      }
      else
      {
        switch ( uMsg )
        {
          case 0x40Au:
            CHardwareButtonFlyout::ShowFlyout(this->_pFlyout, 1, (unsigned int)lParam);
            return v7;
          case 0x40Bu:
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(this->_pFlyout);
            return v7;
          case 0x423u:
            CHardwareButtonFlyout::ShowFlyout(this->_pFlyout, 5, wParam);
            break;
          case 0x424u:
            CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(this->_pFlyout);
            break;
          case 0x21u:
            *lResult = 3LL;
            break;
          default:
            return v7;
        }
      }
      return 0;
    }
    if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(wParam, (__int64)lParam) )
    {
      CHardwareButtonFlyout::ShowFlyoutFromShellHook(v11, v9, v10);
      return 0;
    }
  }
  return v7;
}
