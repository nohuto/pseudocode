/*
 * XREFs of TcpUploadComplete @ 0x1C0136130
 * Callers:
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0138530 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     OlmNotifySystemAbort @ 0x1C00032EC (OlmNotifySystemAbort.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpDuplicateNetBufferListChain @ 0x1C0133590 (TcpDuplicateNetBufferListChain.c)
 */

bool __fastcall TcpUploadComplete(PSLIST_ENTRY ListEntry)
{
  KSPIN_LOCK *Next; // rbp
  char *v2; // rbx
  __int64 v3; // rsi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  KIRQL v7; // al
  bool v8; // si
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rbx

  Next = (KSPIN_LOCK *)ListEntry[4].Next;
  v2 = (char *)(&ListEntry[9].Next + 1);
  v3 = *((_QWORD *)&ListEntry[16].Next + 1);
  if ( v3 )
  {
    v5 = TcpDuplicateNetBufferListChain(*((_QWORD **)&ListEntry[16].Next + 1));
    *((_QWORD *)v2 + 14) = v5;
    if ( !v5 )
    {
      LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(Next);
      OlmNotifySystemAbort((__int64)Next, v6, -1073741801);
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc(Next);
  v8 = TcpActivateDelegatedTcb(Next, (__int64)v2, 0, v7, v3);
  v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v10 = *(_DWORD *)TcpOffloadBlockPool - 1;
  if ( v9 < *(_DWORD *)TcpOffloadBlockPool )
    v10 = v9;
  v11 = v10;
  v12 = *((_QWORD *)TcpOffloadBlockPool + 4);
  v13 = *(_QWORD *)(v12 + 8 * v11);
  if ( !*(_BYTE *)(v13 + 112) )
    PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v12 + 8 * v11));
  ++*(_DWORD *)(v13 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v13 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry, v13);
  }
  return v8;
}
