/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x18005CFA0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18003F4A0 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18003FB20 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CImmersiveMonitorManager::OnMessage(
        CImmersiveMonitorManager *this,
        unsigned int msg,
        unsigned __int64 wParam,
        __int64 lParam)
{
  HRESULT result; // eax

  result = 0;
  if ( wParam == 47 && msg == 26 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage(
             (CImmersiveMonitorManager *)((char *)this - 104),
             WorkAreaChanged,
             0);
  return result;
}
