/*
 * XREFs of AreAllAccessesGranted @ 0x180005DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAllAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAllAccessesGranted(GrantedAccess, DesiredAccess);
}
