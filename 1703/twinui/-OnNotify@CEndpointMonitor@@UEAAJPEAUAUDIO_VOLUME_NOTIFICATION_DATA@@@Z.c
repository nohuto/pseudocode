/*
 * XREFs of ?OnNotify@CEndpointMonitor@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x18049EA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEndpointMonitor::OnNotify(CEndpointMonitor *this, AUDIO_VOLUME_NOTIFICATION_DATA *pData)
{
  WPARAM v2; // r8
  __int64 v3; // rax

  v2 = 0LL;
  if ( this->_hWnd )
  {
    v3 = *(_QWORD *)&pData->guidEventContext.Data1 - *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1;
    if ( *(_QWORD *)&pData->guidEventContext.Data1 == *(_QWORD *)&CEndpointMonitor::s_guidAudioFlyout.Data1 )
      v3 = *(_QWORD *)pData->guidEventContext.Data4 - *(_QWORD *)CEndpointMonitor::s_guidAudioFlyout.Data4;
    LOBYTE(v2) = v3 != 0;
    PostMessageW(this->_hWnd, 0x401u, v2, (LPARAM)this);
  }
  return 0LL;
}
