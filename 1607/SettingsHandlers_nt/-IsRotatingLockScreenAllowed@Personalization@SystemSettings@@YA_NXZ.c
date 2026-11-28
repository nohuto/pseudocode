/*
 * XREFs of ?IsRotatingLockScreenAllowed@Personalization@SystemSettings@@YA_NXZ @ 0x1801A57A8
 * Callers:
 *     ?GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801908A0 (-GetPossibleValues@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUII.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A55C0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x1801A57D0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

bool __fastcall SystemSettings::Personalization::IsRotatingLockScreenAllowed(SystemSettings::Personalization *this)
{
  if ( SystemSettings::Personalization::IsRotatingLockScreenVisible(this) )
    return CreativeFramework::Policy::IsPlacementPolicyAllowed(3LL);
  else
    return 0;
}
