/*
 * XREFs of BasepFreeActivationContextActivationBlock @ 0x1800AE5F0
 * Callers:
 *     WriteFileEx @ 0x180063710 (WriteFileEx.c)
 *     ReadFileEx @ 0x180063800 (ReadFileEx.c)
 *     ReadDirectoryChangesW @ 0x18006C4D0 (ReadDirectoryChangesW.c)
 *     BasepIoCompletion @ 0x1800C3C30 (BasepIoCompletion.c)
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
