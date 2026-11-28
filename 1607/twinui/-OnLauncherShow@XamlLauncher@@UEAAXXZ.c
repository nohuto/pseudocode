/*
 * XREFs of ?OnLauncherShow@XamlLauncher@@UEAAXXZ @ 0x18004E9A0
 * Callers:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18004FFE0 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 * Callees:
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18004E644 (-PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z.c)
 */

void __fastcall XamlLauncher::OnLauncherShow(ImmersiveMonitorHelper **this)
{
  XamlLauncher::PublishLauncherVisibilityState(this - 9, 1);
  *((_DWORD *)this + 44) = 0;
}
