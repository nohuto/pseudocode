/*
 * XREFs of ?OnShellHookMessage@CImmersiveMonitorManager@@EEAAJ_K_J@Z @ 0x1800751F0
 * Callers:
 *     ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180109C90 (-s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z @ 0x18010A310 (-OnMessage@CMessageNotificationHolder@@EEAAJI_K_J@Z.c)
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18010AFA0 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z @ 0x18010B7C0 (-OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z.c)
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x180075D6C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::OnShellHookMessage(CImmersiveMonitorManager *this, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 == 35 )
  {
    LOBYTE(a3) = a3 != 0;
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((char *)this - 96, 2LL, a3);
  }
  return result;
}
