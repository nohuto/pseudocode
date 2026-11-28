/*
 * XREFs of ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x1803DFEFC
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x1803DFD80 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x1803DFB44 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 */

__int64 __fastcall CSettingsFlowController::_EnsureDUI(CSettingsFlowController *this, __int64 a2, __int64 a3)
{
  int inited; // ebx

  inited = 0;
  if ( !this->_isDUIInitialized )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &CLSID_OpenControlPanel, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(65538LL);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&CLSID_OpenControlPanel);
      }
      else
      {
        this->_isDUIInitialized = 1;
        SHKeepDUIInitializedForThread(0x10002u);
      }
    }
  }
  return (unsigned int)inited;
}
