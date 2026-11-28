/*
 * XREFs of ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18004E940
 * Callers:
 *     ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x1800503C0 (-OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Win.c)
 * Callees:
 *     ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ @ 0x18003F680 (-Dismiss@CJumpViewExperienceManager@@UEAAJXZ.c)
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z @ 0x18004E644 (-PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z.c)
 *     ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z @ 0x18004E69C (-LinkUIATrees@XamlLauncher@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall XamlLauncher::OnLauncherHide(ImmersiveMonitorHelper **this)
{
  CJumpViewExperienceManager *v2; // rcx
  void (*v3)(void); // rax

  XamlLauncher::LinkUIATrees((XamlLauncher *)(this - 9), 0);
  XamlLauncher::PublishLauncherVisibilityState(this - 9, 0);
  v2 = this[4];
  v3 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
  if ( (char *)v3 == (char *)CJumpViewExperienceManager::Dismiss )
    CJumpViewExperienceManager::Dismiss(v2);
  else
    v3();
}
