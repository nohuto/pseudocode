/*
 * XREFs of MapSDToRpcSD @ 0x18005FA00
 * Callers:
 *     MapSAToRpcSA @ 0x18005F444 (MapSAToRpcSA.c)
 *     RegSetKeySecurity @ 0x18005F4A0 (RegSetKeySecurity.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800CD370 (BaseRegGetKeySecurityOldInternal.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall MapSDToRpcSD(PSECURITY_DESCRIPTOR AbsoluteSD, __int64 a2)
{
  ULONG v4; // eax
  ULONG v5; // edi
  PVOID Heap; // rax
  ULONG *v7; // r8
  void *v8; // rdx
  NTSTATUS SelfRelativeSD; // eax

  if ( !RtlValidSecurityDescriptor(AbsoluteSD) )
    return 87;
  v4 = RtlLengthSecurityDescriptor(AbsoluteSD);
  v5 = v4;
  if ( *(_QWORD *)a2 )
  {
    v7 = (ULONG *)(a2 + 8);
    if ( *(_DWORD *)(a2 + 8) >= v4 )
      goto LABEL_5;
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    *(_QWORD *)a2 = Heap;
    if ( Heap )
    {
      v7 = (ULONG *)(a2 + 8);
      *(_DWORD *)(a2 + 8) = v5;
LABEL_5:
      v8 = *(void **)a2;
      *(_DWORD *)(a2 + 12) = v5;
      SelfRelativeSD = RtlMakeSelfRelativeSD(AbsoluteSD, v8, v7);
      return RtlNtStatusToDosError(SelfRelativeSD);
    }
  }
  return 14;
}
