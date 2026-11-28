/*
 * XREFs of ?GetAnimationParameters@MultitaskingViewDismissalAnimationCoordinator@@MEAA?AUMultitaskingViewAnimationParameters@MultitaskingViewAnimationCoordinatorBase@@XZ @ 0x1800B9E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *__fastcall MultitaskingViewDismissalAnimationCoordinator::GetAnimationParameters(
        MultitaskingViewDismissalAnimationCoordinator *this,
        MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *result)
{
  MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  v2 = result;
  v3 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.dimmingLayerInitialOpacity;
  result->animationTelemetryGuid = MultitaskingViewDismissalAnimationCoordinator::animationParameters.animationTelemetryGuid;
  v4 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.virtualDesktopsInitialOpacity;
  *(_OWORD *)&result->dimmingLayerInitialOpacity = v3;
  v5 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.rootInitialOpacity;
  *(_OWORD *)&result->virtualDesktopsInitialOpacity = v4;
  *(_OWORD *)&result->rootInitialOpacity = v5;
  return v2;
}
