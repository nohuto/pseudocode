/*
 * XREFs of TcpMatchControlReceive @ 0x1C00B37E4
 * Callers:
 *     TcpControlReceive @ 0x1C007D3DC (TcpControlReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002A0B0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C002A13C (TcpComputeHashKey.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3E7C (InetInspectReceiveControlMessage.c)
 *     INET_ADDR_EQUAL @ 0x1C00B42E4 (INET_ADDR_EQUAL.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0116928 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, __int64 a2, unsigned __int16 a3, __int16 a4)
{
  unsigned int v8; // ebx
  PKSPIN_LOCK *v9; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  _QWORD *v12; // rdx
  __int16 v13; // ax
  bool v14; // zf
  KSPIN_LOCK *v15; // rcx
  __int16 v16; // ax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF

  v8 = TcpComputeHashKey(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 24), a4, a3, 1, 0LL, 0LL, 0LL);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v8, &LockHandle);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], v8, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], &Context) )
  {
    if ( !i )
    {
      *(_DWORD *)(*(_QWORD *)(a2 + 8) + 140LL) = -1073741249;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      return;
    }
    p_Blink = (__int64)&i[-2].Linkage.Blink;
    if ( WORD1(i[3].Linkage.Flink) == a4 && *(_WORD *)(p_Blink + 112) == a3 && *(_QWORD *)(p_Blink + 16) == a1 )
    {
      v12 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v12 + 16LL) == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) )
      {
        if ( (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v12[2], *(_QWORD *)(a2 + 24)) )
          break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) == 0
    || !(unsigned int)InetInspectReceiveControlMessage(
                        *(_QWORD *)(p_Blink + 632),
                        *(unsigned __int16 *)(a1 + 24),
                        6,
                        a3,
                        a4,
                        a2) )
  {
    goto LABEL_19;
  }
  v13 = *(_WORD *)(a1 + 24);
  if ( v13 == 23 )
  {
    v14 = *(_BYTE *)(a2 + 152) == 2;
    goto LABEL_12;
  }
  if ( v13 != 2 || *(_BYTE *)(a2 + 152) != 3 )
  {
LABEL_19:
    v15 = (KSPIN_LOCK *)p_Blink;
    goto LABEL_13;
  }
  v14 = *(_BYTE *)(a2 + 153) == 4;
LABEL_12:
  v15 = (KSPIN_LOCK *)p_Blink;
  if ( !v14 )
  {
LABEL_13:
    KeReleaseSpinLockFromDpcLevel(v15);
    goto LABEL_14;
  }
  TcpRefreshMssAndRetransmitTcbSend(p_Blink, *(_QWORD *)(a2 + 72));
LABEL_14:
  TcpDereferenceTcb(p_Blink);
  v16 = *(_WORD *)(p_Blink + 552);
  if ( v16 )
  {
    if ( (v16 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 664) + 40LL);
  }
}
