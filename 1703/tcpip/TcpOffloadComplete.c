/*
 * XREFs of TcpOffloadComplete @ 0x1C012D9A0
 * Callers:
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 *     TcpNlClientInitiateOffloadComplete @ 0x1C0131B60 (TcpNlClientInitiateOffloadComplete.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     OlmNotifyOffloadComplete @ 0x1C0124F18 (OlmNotifyOffloadComplete.c)
 *     TcpFailUpdate @ 0x1C012CFC8 (TcpFailUpdate.c)
 *     TcpOffloadAbortRequest @ 0x1C012D7E0 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C012DBE4 (TcpOffloadDisconnectRequest.c)
 *     TcpOffloadForwardDatagrams @ 0x1C012E090 (TcpOffloadForwardDatagrams.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSendRequest @ 0x1C012EFFC (TcpOffloadSendRequest.c)
 */

bool __fastcall TcpOffloadComplete(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rbx
  PSLIST_ENTRY v2; // r14
  int v3; // esi
  bool v5; // r12
  __int64 v6; // rdx
  KIRQL v7; // di
  _SLIST_ENTRY *v8; // rcx
  int v9; // eax
  KSPIN_LOCK *v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  _SLIST_ENTRY *v14; // rax
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rbx

  Next = ListEntry[4].Next;
  v2 = ListEntry + 14;
  v3 = *((_DWORD *)&ListEntry[1].Next + 2);
  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Next);
  if ( v3 >= 0 )
  {
    v8 = v2[7].Next;
    if ( v8 )
    {
      LOBYTE(v6) = 1;
      NetioDereferenceNetBufferListChain(v8, v6);
    }
    while ( 1 )
    {
      if ( (HIDWORD(Next[38].Next) & 8) != 0 || (*(_DWORD *)(*((_QWORD *)&Next[43].Next + 1) + 80LL) & 4) != 0 )
      {
LABEL_26:
        OlmNotifyOffloadComplete((PKSPIN_LOCK)Next, v7, (__int64)ListEntry);
        return v5;
      }
      v9 = TcpOffloadSendRequest((PKSPIN_LOCK)Next);
      if ( v9 >= 0 )
        goto LABEL_7;
      v10 = (KSPIN_LOCK *)Next;
      if ( v9 == -1073741670 )
        goto LABEL_25;
      v11 = TcpOffloadReceiveRequest((PKSPIN_LOCK)Next);
      if ( (*((_BYTE *)&Next[29].Next + 10) & 2) != 0 || v11 && v11 != 259 )
      {
        if ( v11 == -1073741670 )
          goto LABEL_26;
        if ( *((_QWORD *)&Next[45].Next + 1) )
        {
          Next[46].Next = 0LL;
          *((_QWORD *)&Next[45].Next + 1) = 0LL;
          TcpOffloadForwardDatagrams((PKSPIN_LOCK)Next);
          goto LABEL_7;
        }
        if ( ((*((_DWORD *)&Next[6].Next + 3) - 5) & 0xFFFFFFFB) == 0 )
        {
          v12 = *((_QWORD *)&Next[31].Next + 1);
          if ( v12 )
          {
            if ( !*(_BYTE *)(v12 + 40) )
            {
              v13 = TcpOffloadDisconnectRequest((PKSPIN_LOCK)Next);
              if ( v13 >= 0 )
                goto LABEL_7;
              if ( v13 == -1073741670 )
                goto LABEL_24;
            }
          }
        }
        v14 = Next[32].Next;
        if ( !v14 || LOBYTE(v14[1].Next) )
          goto LABEL_26;
        v15 = TcpOffloadAbortRequest((PKSPIN_LOCK)Next, v7);
        if ( v15 < 0 )
        {
          if ( v15 != -1073741670 )
            goto LABEL_26;
LABEL_24:
          v10 = (KSPIN_LOCK *)Next;
LABEL_25:
          v7 = KeAcquireSpinLockRaiseToDpc(v10);
          goto LABEL_26;
        }
LABEL_7:
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Next);
      }
    }
  }
  TcpFailUpdate((__int64)Next, (__int64)&ListEntry[11]);
  if ( v3 == -1071443953 || v3 == -1071443950 )
    HIDWORD(Next[38].Next) |= 8u;
  v5 = TcpActivateDelegatedTcb(v16, (__int64)v2, v3, v7, 0LL);
  v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v17 >= *(_DWORD *)TcpOffloadBlockPool )
    v17 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
  v18 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v17);
  if ( !*(_BYTE *)(v18 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)TcpOffloadBlockPool,
      *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v17));
  ++*(_DWORD *)(v18 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(v18 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v18 + 56))(ListEntry, v18);
  }
  return v5;
}
