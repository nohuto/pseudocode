/*
 * XREFs of AreAllAccessesGranted @ 0x180070330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAllAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAllAccessesGranted(GrantedAccess, DesiredAccess);
}
