/*
 * XREFs of ?GetAnimationParameters@?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@UEAA?AUMultitaskingViewAnimationParameters@MultitaskingViewAnimationCoordinatorBase@@XZ @ 0x180326870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *__fastcall SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>::GetAnimationParameters(
        SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator> *this,
        MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *result)
{
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _GUID v6; // xmm0
  MultitaskingViewAnimationCoordinatorBase::MultitaskingViewAnimationParameters *v7; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.dimmingLayerInitialOpacity;
  result->animationTelemetryGuid = MultitaskingViewDismissalAnimationCoordinator::animationParameters.animationTelemetryGuid;
  v4 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.virtualDesktopsInitialOpacity;
  *(_OWORD *)&result->dimmingLayerInitialOpacity = v3;
  v5 = *(_OWORD *)&MultitaskingViewDismissalAnimationCoordinator::animationParameters.rootInitialOpacity;
  *(_OWORD *)&result->virtualDesktopsInitialOpacity = v4;
  *(_OWORD *)&result->rootInitialOpacity = v5;
  v6 = *this->GetAnimationTelemetryGuid(this, v8);
  v7 = result;
  result->animationTelemetryGuid = v6;
  return v7;
}
