/*
 * XREFs of TcpUploadComplete @ 0x1C01315D0
 * Callers:
 *     TcpNlClientTerminateOffloadComplete @ 0x1C0133550 (TcpNlClientTerminateOffloadComplete.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     OlmNotifySystemAbort @ 0x1C0125F90 (OlmNotifySystemAbort.c)
 *     TcpDuplicateNetBufferListChain @ 0x1C012EB84 (TcpDuplicateNetBufferListChain.c)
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
  __int64 v9; // rdx
  __int64 v10; // rbx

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
  v8 = TcpActivateDelegatedTcb((char *)Next, (__int64)v2, 0, v7, v3);
  v9 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v9 >= *(_DWORD *)TcpOffloadBlockPool )
    v9 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
  v10 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v9);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpOffloadBlockPool,
      *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v9));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v10 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
  }
  return v8;
}
