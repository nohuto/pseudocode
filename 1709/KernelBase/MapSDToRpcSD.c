/*
 * XREFs of MapSDToRpcSD @ 0x18001F618
 * Callers:
 *     MapSAToRpcSA @ 0x18001E2C0 (MapSAToRpcSA.c)
 *     RegSetKeySecurity @ 0x18001E4A0 (RegSetKeySecurity.c)
 *     LocalBaseRegGetKeySecurity @ 0x18001F51C (LocalBaseRegGetKeySecurity.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall MapSDToRpcSD(PSECURITY_DESCRIPTOR AbsoluteSD, __int64 a2)
{
  ULONG v4; // eax
  ULONG v5; // edi
  ULONG *v6; // r8
  void *v7; // rdx
  NTSTATUS SelfRelativeSD; // eax
  PVOID Heap; // rax

  if ( !RtlValidSecurityDescriptor(AbsoluteSD) )
    return 87;
  v4 = RtlLengthSecurityDescriptor(AbsoluteSD);
  v5 = v4;
  if ( *(_QWORD *)a2 )
  {
    v6 = (ULONG *)(a2 + 8);
    if ( *(_DWORD *)(a2 + 8) >= v4 )
    {
LABEL_4:
      v7 = *(void **)a2;
      *(_DWORD *)(a2 + 12) = v5;
      SelfRelativeSD = RtlMakeSelfRelativeSD(AbsoluteSD, v7, v6);
      return RtlNtStatusToDosError(SelfRelativeSD);
    }
  }
  else
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    *(_QWORD *)a2 = Heap;
    if ( Heap )
    {
      v6 = (ULONG *)(a2 + 8);
      *(_DWORD *)(a2 + 8) = v5;
      goto LABEL_4;
    }
  }
  return 14;
}
