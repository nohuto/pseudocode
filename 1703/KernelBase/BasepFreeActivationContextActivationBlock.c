/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800C14A8
 * Callers:
 *     WriteFileEx @ 0x180065780 (WriteFileEx.c)
 *     ReadFileEx @ 0x180065870 (ReadFileEx.c)
 *     ReadDirectoryChangesW @ 0x18006CE80 (ReadDirectoryChangesW.c)
 *     BasepIoCompletion @ 0x1800D9730 (BasepIoCompletion.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BasepFreeActivationContextActivationBlock(_QWORD *P)
{
  void *v2; // rcx
  BOOLEAN result; // al

  if ( P )
  {
    v2 = (void *)P[3];
    if ( v2 )
    {
      RtlReleaseActivationContext(v2);
      P[3] = 0LL;
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return result;
}
