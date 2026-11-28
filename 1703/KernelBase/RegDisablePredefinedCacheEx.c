/*
 * XREFs of RegDisablePredefinedCacheEx @ 0x180064B50
 * Callers:
 *     <none>
 * Callees:
 *     DisablePredefinedHandleTableInternal @ 0x180064B70 (DisablePredefinedHandleTableInternal.c)
 */

LSTATUS __stdcall RegDisablePredefinedCacheEx()
{
  NTSTATUS v0; // eax

  v0 = DisablePredefinedHandleTableInternal(0LL);
  return RtlNtStatusToDosError(v0);
}
