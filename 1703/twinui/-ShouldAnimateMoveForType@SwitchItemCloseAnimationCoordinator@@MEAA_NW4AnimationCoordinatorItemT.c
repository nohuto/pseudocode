/*
 * XREFs of ?ShouldAnimateMoveForType@SwitchItemCloseAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@PEA_N@Z @ 0x180338AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SwitchItemCloseAnimationCoordinator::ShouldAnimateMoveForType(
        SwitchItemCloseAnimationCoordinator *this,
        AnimationCoordinatorItemType type,
        bool *doDefaultAction)
{
  char v3; // cl

  v3 = 1;
  *doDefaultAction = type == SwitchItem;
  if ( ((type - 1) & 0xFFFFFFFC) != 0 || type == ScrollViewer )
    return 0;
  return v3;
}
