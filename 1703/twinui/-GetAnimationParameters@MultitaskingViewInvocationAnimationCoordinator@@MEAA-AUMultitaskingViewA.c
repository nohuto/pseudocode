/*
 * XREFs of ?GetAnimationParameters@MultitaskingViewInvocationAnimationCoordinator@@MEAA?AUMultitaskingViewAnimationParameters@MultitaskingViewAnimationCoordinatorBase@@XZ @ 0x1800CF310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *__fastcall MultitaskingViewInvocationAnimationCoordinator::GetAnimationParameters(
        MultitaskingViewInvocationAnimationCoordinator *this,
        MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *result)
{
  MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *v2; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1

  v2 = result;
  v3 = *(_OWORD *)&MultitaskingViewInvocationAnimationCoordinator::animationParameters.dimmingLayerInitialOpacity;
  result->animationTelemetryGuid = MultitaskingViewInvocationAnimationCoordinator::animationParameters.animationTelemetryGuid;
  v4 = *(_OWORD *)&MultitaskingViewInvocationAnimationCoordinator::animationParameters.virtualDesktopsInitialOpacity;
  *(_OWORD *)&result->dimmingLayerInitialOpacity = v3;
  v5 = *(_OWORD *)&MultitaskingViewInvocationAnimationCoordinator::animationParameters.rootInitialOpacity;
  *(_OWORD *)&result->virtualDesktopsInitialOpacity = v4;
  *(_OWORD *)&result->rootInitialOpacity = v5;
  return v2;
}
