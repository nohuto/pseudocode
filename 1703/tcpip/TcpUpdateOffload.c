/*
 * XREFs of TcpUpdateOffload @ 0x1C012F8D0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C012F798 (TcpUpdateComplete.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     OlmDereferenceConnection @ 0x1C01249A4 (OlmDereferenceConnection.c)
 *     TcpCopyCachedState @ 0x1C012CBDC (TcpCopyCachedState.c)
 */

__int64 __fastcall TcpUpdateOffload(_SLIST_ENTRY *SpinLock, KIRQL a2)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  PSLIST_ENTRY v6; // rdi
  __int64 v7; // rdx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64); // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  KIRQL v12; // al

  v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v3 >= *(_DWORD *)TcpOffloadBlockPool )
    v3 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
  v5 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v3);
  if ( !*(_BYTE *)(v5 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpOffloadBlockPool,
      *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v3));
  ++*(_DWORD *)(v5 + 20);
  v6 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v5);
  if ( !v6 )
  {
    v7 = *(unsigned int *)(v5 + 44);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v5 + 48);
    v9 = *(unsigned int *)(v5 + 40);
    v10 = *(unsigned int *)(v5 + 36);
    ++*(_DWORD *)(v5 + 24);
    v6 = (PSLIST_ENTRY)v8(v10, v7, v9, v5);
    if ( !v6 )
      return 3221225626LL;
  }
  memset(v6, 0, 0x160uLL);
  LODWORD(v6->Next) = 12845326;
  v6[4].Next = SpinLock;
  *((_QWORD *)&v6[3].Next + 1) = *((_QWORD *)&SpinLock[43].Next + 1) + 24LL;
  v6[2].Next = (_SLIST_ENTRY *)*((_QWORD *)&SpinLock[1].Next + 1);
  *((_QWORD *)&v6[2].Next + 1) = SpinLock[42].Next;
  v6[3].Next = (PSLIST_ENTRY)((char *)v6 + 152);
  TcpCopyCachedState((__int64)SpinLock, (_DWORD *)&v6[9].Next + 2);
  ++*(_DWORD *)(*((_QWORD *)&SpinLock[43].Next + 1) + 20LL);
  ++*(_DWORD *)(*((_QWORD *)&SpinLock[43].Next + 1) + 20LL);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
  (*((void (__fastcall **)(PSLIST_ENTRY))&SpinLock[1].Next[3].Next[7].Next + 1))(v6);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  OlmDereferenceConnection((__int64)SpinLock, v12);
  return 259LL;
}
