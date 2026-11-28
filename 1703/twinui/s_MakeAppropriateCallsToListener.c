/*
 * XREFs of s_MakeAppropriateCallsToListener @ 0x180080A88
 * Callers:
 *     _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x180033FDC (_lambda_1a0458faa9eb0afafa21d8806d05367a_--operator().c)
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x18005CFB0 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall s_MakeAppropriateCallsToListener(
        IImmersiveMonitorNotification *pListener,
        IImmersiveMonitor *pMonitor,
        MONITOR_NOTIFICATION_TYPE mntNotify,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        unsigned int identity)
{
  char v6; // di

  v6 = mntNotify;
  if ( (mntNotify & 1) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_Added_External_Start, identity);
    pListener->MonitorAdded(pListener, pMonitor);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_Added_External_Start, identity);
  }
  if ( (v6 & 2) != 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_HandleDisplayChange_Start, identity);
    pListener->DisplaySettingsChange(pListener, pMonitor, changeFlags);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Immersive_Monitor_HandleDisplayChange_Stop, identity);
  }
}
