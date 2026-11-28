/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x1805BCDC8
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805BC3F0 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805BC57C (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(char a1)
{
  if ( a1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Stop, 0);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Start, 0);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Start);
  }
}
