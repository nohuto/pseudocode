/*
 * XREFs of TcpUpdateComplete @ 0x1C0131360
 * Callers:
 *     TcpNlClientWorkQueueRoutine @ 0x1C01335E0 (TcpNlClientWorkQueueRoutine.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 *     TcpFailUpdate @ 0x1C012EC84 (TcpFailUpdate.c)
 *     TcpUpdateOffload @ 0x1C0131490 (TcpUpdateOffload.c)
 */

void __fastcall TcpUpdateComplete(PSLIST_ENTRY ListEntry)
{
  KSPIN_LOCK *Next; // rdi
  int v3; // ebx
  KIRQL v4; // si
  PKSPIN_LOCK v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  KSPIN_LOCK v8; // rcx
  int v9; // eax
  KIRQL v10; // al

  Next = (KSPIN_LOCK *)ListEntry[4].Next;
  v3 = *((_DWORD *)&ListEntry[1].Next + 2);
  v4 = KeAcquireSpinLockRaiseToDpc(Next);
  if ( v3 < 0 )
  {
    TcpFailUpdate((__int64)Next, (__int64)(&ListEntry[9].Next + 1));
    OlmNotifyUploadIndicate(v5, v4);
    v4 = KeAcquireSpinLockRaiseToDpc(Next);
  }
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v6 >= *(_DWORD *)TcpOffloadBlockPool )
    v6 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
  v7 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpOffloadBlockPool,
      *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v7 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
  }
  v8 = Next[84];
  if ( !v8 )
    goto LABEL_17;
  v9 = *(_DWORD *)(v8 + 80);
  if ( (v9 & 2) != 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v8 + 16) != 2 || (v9 & 0x200) == 0 )
  {
    *(_DWORD *)(v8 + 80) = v9 & 0xFFFFFBFF;
LABEL_17:
    KeReleaseSpinLock(Next, v4);
    goto LABEL_18;
  }
  *(_DWORD *)(v8 + 80) = v9 & 0xFFFFFDFF;
  if ( (int)TcpUpdateOffload(Next) < 0 )
    OlmNotifyUploadIndicate(Next, v4);
LABEL_18:
  v10 = KeAcquireSpinLockRaiseToDpc(Next);
  OlmDereferenceConnection((__int64)Next, v10);
}
