/*
 * XREFs of ?ShouldAnimateClipChangeForType@SwitchItemCloseAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@@Z @ 0x180338AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SwitchItemCloseAnimationCoordinator::ShouldAnimateClipChangeForType(
        SwitchItemCloseAnimationCoordinator *this,
        AnimationCoordinatorItemType type)
{
  return type == ScrollViewer;
}
