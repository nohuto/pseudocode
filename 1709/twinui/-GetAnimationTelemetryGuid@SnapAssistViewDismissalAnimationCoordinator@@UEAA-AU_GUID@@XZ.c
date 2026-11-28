/*
 * XREFs of ?GetAnimationTelemetryGuid@SnapAssistViewDismissalAnimationCoordinator@@UEAA?AU_GUID@@XZ @ 0x1800B9DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_GUID *__fastcall SnapAssistViewDismissalAnimationCoordinator::GetAnimationTelemetryGuid(
        SnapAssistViewDismissalAnimationCoordinator *this,
        _GUID *result)
{
  _GUID *v2; // rax

  v2 = result;
  *result = ANIMTEL_GUID_SNAPASSIST_DISMISS;
  return v2;
}
