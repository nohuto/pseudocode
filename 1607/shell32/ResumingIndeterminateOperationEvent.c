/*
 * XREFs of ResumingIndeterminateOperationEvent @ 0x180478050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ResumingIndeterminateOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 3;
}
