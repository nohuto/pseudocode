/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4ed746f83bc62d2c4da290ee93ed385c___::Run @ 0x1801279C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SwitchToShellWindow@CNotificationManager@@CAJXZ @ 0x1803698D8 (-_SwitchToShellWindow@CNotificationManager@@CAJXZ.c)
 */

void Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4ed746f83bc62d2c4da290ee93ed385c___::Run()
{
  HRESULT v0; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = CNotificationManager::_SwitchToShellWindow();
  if ( v0 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x9Bu,
      "shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp",
      v0);
}
