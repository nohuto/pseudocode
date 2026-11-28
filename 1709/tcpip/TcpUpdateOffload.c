/*
 * XREFs of TcpUpdateOffload @ 0x1C0135FE4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00708C0 (TcpSetSockOptTcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C012BE64 (OlmNotifyOffloadComplete.c)
 *     TcpOffloadSendRequest @ 0x1C0135704 (TcpOffloadSendRequest.c)
 *     TcpUpdateComplete @ 0x1C0135EA4 (TcpUpdateComplete.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     TcpCopyCachedState @ 0x1C01332C0 (TcpCopyCachedState.c)
 */

__int64 __fastcall TcpUpdateOffload(_SLIST_ENTRY *SpinLock, KIRQL a2)
{
  unsigned int v4; // r9d
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rbx
  PSLIST_ENTRY v9; // rdi
  __int64 v10; // rdx
  __int64 (__fastcall *v11)(__int64, __int64, __int64, __int64); // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  KIRQL v15; // al

  v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v5 = *(_DWORD *)TcpOffloadBlockPool - 1;
  if ( v4 < *(_DWORD *)TcpOffloadBlockPool )
    v5 = v4;
  v6 = v5;
  v7 = *((_QWORD *)TcpOffloadBlockPool + 4);
  v8 = *(_QWORD *)(v7 + 8 * v6);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v7 + 8 * v6));
  ++*(_DWORD *)(v8 + 20);
  v9 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v8);
  if ( !v9 )
  {
    v10 = *(unsigned int *)(v8 + 44);
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v8 + 48);
    v12 = *(unsigned int *)(v8 + 40);
    v13 = *(unsigned int *)(v8 + 36);
    ++*(_DWORD *)(v8 + 24);
    v9 = (PSLIST_ENTRY)v11(v13, v10, v12, v8);
    if ( !v9 )
      return 3221225626LL;
  }
  memset(v9, 0, 0x160uLL);
  LODWORD(v9->Next) = 12845326;
  v9[4].Next = SpinLock;
  *((_QWORD *)&v9[3].Next + 1) = *((_QWORD *)&SpinLock[43].Next + 1) + 24LL;
  v9[2].Next = (_SLIST_ENTRY *)*((_QWORD *)&SpinLock[1].Next + 1);
  *((_QWORD *)&v9[2].Next + 1) = SpinLock[42].Next;
  v9[3].Next = (PSLIST_ENTRY)((char *)v9 + 152);
  TcpCopyCachedState((__int64)SpinLock, (_DWORD *)&v9[9].Next + 2);
  ++*(_DWORD *)(*((_QWORD *)&SpinLock[43].Next + 1) + 20LL);
  ++*(_DWORD *)(*((_QWORD *)&SpinLock[43].Next + 1) + 20LL);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
  (*((void (__fastcall **)(PSLIST_ENTRY))&SpinLock[1].Next[3].Next[7].Next + 1))(v9);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  OlmDereferenceConnection((__int64)SpinLock, v15);
  return 259LL;
}
