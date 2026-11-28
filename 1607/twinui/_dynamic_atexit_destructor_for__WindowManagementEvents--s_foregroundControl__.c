/*
 * XREFs of _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x1801FECB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__()
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&WindowManagementEvents::s_foregroundControl);
}
