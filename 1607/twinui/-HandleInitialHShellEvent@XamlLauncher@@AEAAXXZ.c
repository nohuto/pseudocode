/*
 * XREFs of ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ @ 0x1800FCC20
 * Callers:
 *     ?OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z @ 0x1800FCB90 (-OnShellHookMessage@XamlLauncher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18004E644 (-PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z.c)
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180067CAC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ @ 0x1801A6094 (-HasLoginCompleted@PerSessionState@@YA_NXZ.c)
 */

void __fastcall XamlLauncher::HandleInitialHShellEvent(XamlLauncher *this, enum _TABLETMODESTATE *a2)
{
  bool v3; // bl
  PerSessionState *v4; // rcx
  bool v5; // di
  NTSTATUS v6; // eax
  bool CallbackContext; // [rsp+48h] [rbp+10h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  v3 = TabletModeHelpers::IsTabletMode(this, a2) == 0;
  if ( !PerSessionState::HasLoginCompleted(v4) )
  {
    if ( !v3 )
      goto LABEL_10;
    v5 = 0;
LABEL_4:
    if ( !v5 )
      return;
LABEL_10:
    XamlLauncher::ShowStartView((__int64)this + 16, 1u, 4u);
    return;
  }
  v6 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_IMSN_LAUNCHERVISIBILITY,
         PerSessionState::_LauncherVisibilityWnfCallback,
         &CallbackContext,
         0LL);
  v5 = CallbackContext;
  if ( v6 < 0 )
    v5 = !v3;
  if ( v5 )
  {
    XamlLauncher::PublishLauncherVisibilityState((ImmersiveMonitorHelper **)this, 0);
    goto LABEL_4;
  }
}
