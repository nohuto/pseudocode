/*
 * XREFs of ?ShouldAnimateMoveForType@VirtualDesktopAddAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@PEA_N@Z @ 0x180340870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopAddAnimationCoordinator::ShouldAnimateMoveForType(
        VirtualDesktopAddAnimationCoordinator *this,
        AnimationCoordinatorItemType type,
        bool *doDefaultAction)
{
  char v3; // cl

  v3 = 0;
  *doDefaultAction = type == VirtualDesktopItem;
  if ( ((type - 3) & 0xFFFFFFFA) == 0 )
    return type != ScrollViewerBackground;
  return v3;
}
