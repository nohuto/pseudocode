/*
 * XREFs of sub_140020D30 @ 0x140020D30
 * Callers:
 *     WluiAbort @ 0x140020CA8 (WluiAbort.c)
 * Callees:
 *     <none>
 */

__int64 sub_140020D30()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( Binding && hTargetProcessHandle )
    return WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  return v0;
}
