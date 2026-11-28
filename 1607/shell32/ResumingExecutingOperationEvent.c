/*
 * XREFs of ResumingExecutingOperationEvent @ 0x180478030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ResumingExecutingOperationEvent(_DWORD *a1)
{
  return *a1 == 3 && a1[2] == 2;
}
