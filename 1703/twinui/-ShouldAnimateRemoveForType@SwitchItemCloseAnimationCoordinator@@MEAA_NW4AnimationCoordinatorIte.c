/*
 * XREFs of ?ShouldAnimateRemoveForType@SwitchItemCloseAnimationCoordinator@@MEAA_NW4AnimationCoordinatorItemType@@@Z @ 0x180339BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SwitchItemCloseAnimationCoordinator::ShouldAnimateRemoveForType(
        LightDismissElement *this,
        NavigationType navType)
{
  return navType == Keyboard;
}
