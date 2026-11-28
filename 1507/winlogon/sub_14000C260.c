/*
 * XREFs of sub_14000C260 @ 0x14000C260
 * Callers:
 *     WluiAbort @ 0x14000C1D8 (WluiAbort.c)
 * Callees:
 *     <none>
 */

__int64 sub_14000C260()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( Binding && hTargetProcessHandle )
    return WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  return v0;
}
