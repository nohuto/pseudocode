/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1804F4C30
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1804F4260 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4400 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     Template_q @ 0x1800818DC (Template_q.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(bool fStop)
{
  if ( fStop )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Stop, 0);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
  {
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Start, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Start);
  }
}
