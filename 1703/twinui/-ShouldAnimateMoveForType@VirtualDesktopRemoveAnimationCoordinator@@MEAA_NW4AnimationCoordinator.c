/*
 * XREFs of ?ShouldAnimateMoveForType@VirtualDesktopRemoveAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@PEA_N@Z @ 0x180340EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall VirtualDesktopRemoveAnimationCoordinator::ShouldAnimateMoveForType(
        VirtualDesktopRemoveAnimationCoordinator *this,
        AnimationCoordinatorItemType type,
        bool *doDefaultAction)
{
  char v3; // cl

  v3 = 0;
  *doDefaultAction = 0;
  if ( ((type - 3) & 0xFFFFFFFA) == 0 )
    return type != ScrollViewerBackground;
  return v3;
}
