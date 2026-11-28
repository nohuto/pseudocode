/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1801A8D20
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1801A1854 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180271BF4 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x180271C4C (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x180271DD4 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180272770 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x180568DE0 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180568E20 (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18056FEB4 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct CEndpointMonitor *a4,
        __int64 *a5)
{
  unsigned int v7; // edi
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  CHardwareButtonFlyout *v11; // r10
  unsigned int v13; // eax
  int v14; // edx
  CTransportControlsManager *v15; // rcx
  CHardwareButtonFlyout *v16; // rcx

  v7 = 1;
  *a5 = 0LL;
  v8 = *((_QWORD *)this + 6);
  if ( v8 )
  {
    if ( a2 != *(_DWORD *)(v8 + 20) )
    {
      if ( a2 == 1025 )
      {
        CHardwareButtonFlyout::RespondToAudioChangeNotification(*((CHardwareButtonFlyout **)this + 6), a4, a3);
        return v7;
      }
      v13 = a2 - 1029;
      if ( a2 - 1029 <= 0x19 && (v14 = 37715999, _bittest(&v14, v13)) )
      {
        v15 = *(CTransportControlsManager **)(*(_QWORD *)(v8 + 32) + 88LL);
        if ( v15 )
          CTransportControlsManager::OnMessage(v15, a2, a3, (__int64)a4);
        if ( a2 == 1050 || a2 == 1045 )
        {
          v16 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
          if ( *((_BYTE *)v16 + 202) )
          {
            *((_BYTE *)v16 + 202) = 0;
            CHardwareButtonFlyout::StartDismissTimer(v16);
          }
        }
      }
      else
      {
        switch ( a2 )
        {
          case 0x40Au:
            CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 1, (unsigned int)a4);
            return v7;
          case 0x40Bu:
            CHardwareButtonFlyout::RespondToBrightnessChangeNotification(*((CHardwareButtonFlyout **)this + 6));
            return v7;
          case 0x423u:
            CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 5, a3);
            break;
          case 0x424u:
            CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(*((CHardwareButtonFlyout **)this + 6));
            break;
          case 0x21u:
            *a5 = 3LL;
            break;
          default:
            return v7;
        }
      }
      return 0;
    }
    if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a3, (__int64)a4) )
    {
      CHardwareButtonFlyout::ShowFlyoutFromShellHook(v11, v9, v10);
      return 0;
    }
  }
  return v7;
}
