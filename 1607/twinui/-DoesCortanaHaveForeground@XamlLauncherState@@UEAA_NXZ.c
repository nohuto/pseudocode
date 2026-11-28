/*
 * XREFs of ?DoesCortanaHaveForeground@XamlLauncherState@@UEAA_NXZ @ 0x1800FAE50
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800F9AF0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 *     ?WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x1800FDA90 (-WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z.c)
 *     ?OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ @ 0x1803FE598 (-OnCortanaCutoffTimerFired@XamlLauncherState@@QEAAJXZ.c)
 * Callees:
 *     ?IsCortanaVisible@XamlLauncherState@@UEAA_NXZ @ 0x1800FADB0 (-IsCortanaVisible@XamlLauncherState@@UEAA_NXZ.c)
 */

char __fastcall XamlLauncherState::DoesCortanaHaveForeground(XamlLauncherState *this)
{
  char IsCortanaVisible; // al
  char v3; // dl

  IsCortanaVisible = XamlLauncherState::IsCortanaVisible(this);
  v3 = 0;
  if ( IsCortanaVisible || *((_DWORD *)this + 10) == 3 || *((_DWORD *)this + 10) == 20 )
    return 1;
  return v3;
}
