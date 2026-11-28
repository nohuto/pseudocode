/*
 * XREFs of ?GetAnimationTelemetryGuid@SnapAssistViewInvocationAnimationCoordinator@@UEAA?AU_GUID@@XZ @ 0x1800B9D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_GUID *__fastcall SnapAssistViewInvocationAnimationCoordinator::GetAnimationTelemetryGuid(
        SnapAssistViewInvocationAnimationCoordinator *this,
        _GUID *result)
{
  _GUID *v2; // rax

  v2 = result;
  *result = ANIMTEL_GUID_SNAPASSIST_INVOKE;
  return v2;
}
