/*
 * XREFs of BasepIoCompletion @ 0x1800C3C30
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800AE5F0 (BasepFreeActivationContextActivationBlock.c)
 */

PRTL_ACTIVATION_CONTEXT_STACK_FRAME __fastcall BasepIoCompletion(_QWORD *P, NTSTATUS *a2)
{
  ULONG v4; // esi
  unsigned int v5; // ebx
  void *v6; // r15
  void (__fastcall *v7)(_QWORD, _QWORD, NTSTATUS *); // r12
  struct _RTL_CALLER_ALLOCATED_ACTIVATION_CONTEXT_STACK_FRAME_EXTENDED Frame; // [rsp+20h] [rbp-68h] BYREF

  Frame.Size = 72LL;
  Frame.Format = 1;
  memset_0(&Frame.Frame, 0, 0x38uLL);
  if ( (*a2 & 0xC0000000) == 0xC0000000 )
  {
    v4 = RtlNtStatusToDosError(*a2);
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = a2[2];
  }
  v6 = (void *)P[3];
  v7 = (void (__fastcall *)(_QWORD, _QWORD, NTSTATUS *))P[1];
  if ( (*(_BYTE *)P & 1) == 0 )
    BasepFreeActivationContextActivationBlock(P);
  RtlActivateActivationContextUnsafeFast(&Frame, v6);
  v7(v4, v5, a2);
  return RtlDeactivateActivationContextUnsafeFast(&Frame);
}
