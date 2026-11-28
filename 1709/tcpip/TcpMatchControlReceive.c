/*
 * XREFs of TcpMatchControlReceive @ 0x1C00A0C18
 * Callers:
 *     TcpControlReceive @ 0x1C00A0B30 (TcpControlReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C002E98C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     InetInspectReceiveControlMessage @ 0x1C0069A8C (InetInspectReceiveControlMessage.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1C00A0DA4 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     TcpComputeHashKey @ 0x1C00A0DD4 (TcpComputeHashKey.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C0121178 (TcpRefreshMssAndRetransmitTcbSend.c)
 */

void __fastcall TcpMatchControlReceive(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  unsigned __int16 v6; // r14
  unsigned int v8; // ebx
  PKSPIN_LOCK *v9; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rbx
  _QWORD *v12; // rdx
  KSPIN_LOCK *v13; // rcx
  __int16 v14; // ax
  __int16 v15; // ax
  bool v16; // zf
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-30h] BYREF

  v6 = a4;
  v8 = TcpComputeHashKey(a1, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 24), a4, a3, 1);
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
    if ( WORD1(i[3].Linkage.Flink) == v6 && *(_WORD *)(p_Blink + 112) == a3 && *(_QWORD *)(p_Blink + 16) == a1 )
    {
      v12 = *(_QWORD **)(p_Blink + 24);
      if ( *(_QWORD *)(*v12 + 16LL) == *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL) )
      {
        if ( (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), v12[2], *(_QWORD *)(a2 + 24)) )
          break;
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  if ( (*(_DWORD *)(p_Blink + 116) & 4) == 0
    || !(unsigned int)InetInspectReceiveControlMessage(
                        p_Blink,
                        *(_QWORD *)(p_Blink + 664),
                        *(_WORD *)(a1 + 24),
                        6,
                        a3,
                        v6,
                        a2) )
  {
    goto LABEL_10;
  }
  v15 = *(_WORD *)(a1 + 24);
  if ( v15 == 23 )
  {
    v16 = *(_BYTE *)(a2 + 152) == 2;
  }
  else
  {
    if ( v15 != 2 || *(_BYTE *)(a2 + 152) != 3 )
    {
LABEL_10:
      v13 = (KSPIN_LOCK *)p_Blink;
LABEL_11:
      KeReleaseSpinLockFromDpcLevel(v13);
      goto LABEL_12;
    }
    v16 = *(_BYTE *)(a2 + 153) == 4;
  }
  v13 = (KSPIN_LOCK *)p_Blink;
  if ( !v16 )
    goto LABEL_11;
  TcpRefreshMssAndRetransmitTcbSend((PKSPIN_LOCK)p_Blink);
LABEL_12:
  TcpDereferenceTcb(p_Blink);
  v14 = *(_WORD *)(p_Blink + 584);
  if ( v14 )
  {
    if ( (v14 & 1) != 0 )
      ++*(_QWORD *)(**(_QWORD **)(p_Blink + 688) + 24LL);
  }
}
