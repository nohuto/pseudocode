/*
 * XREFs of ?Dismiss@CJumpViewExperienceManager@@UEAAJXZ @ 0x18003F680
 * Callers:
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ @ 0x18004E940 (-OnLauncherHide@XamlLauncher@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CJumpViewExperienceManager::Dismiss(CJumpViewExperienceManager *this)
{
  return CJumpViewExperienceManager::DismissImpl(this, 1);
}
