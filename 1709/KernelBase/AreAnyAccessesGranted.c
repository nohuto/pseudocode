/*
 * XREFs of AreAnyAccessesGranted @ 0x1800DF640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAnyAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAnyAccessesGranted(GrantedAccess, DesiredAccess);
}
