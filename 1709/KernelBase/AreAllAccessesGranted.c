/*
 * XREFs of AreAllAccessesGranted @ 0x1800064B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAllAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAllAccessesGranted(GrantedAccess, DesiredAccess);
}
