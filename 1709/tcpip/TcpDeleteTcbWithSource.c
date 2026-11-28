/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C000FB4C
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C000CE30 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C0138500 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     TcpSystemAbortTcb @ 0x1C0003288 (TcpSystemAbortTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 i; // si
  PKSPIN_LOCK *v7; // rdi
  PKSPIN_LOCK v8; // rbx
  int v9; // edx
  _DWORD *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  volatile signed __int32 *p_Blink; // rbx
  _LIST_ENTRY *Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v7 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * i);
    v8 = *v7;
    KeAcquireInStackQueuedSpinLock(*v7, &LockHandle);
    v9 = 0;
    if ( *((int *)v8 + 2) >= 0 )
    {
      v10 = v8 + 8;
      do
      {
        while ( *v10 )
          ;
        ++v9;
        v10 += 16;
      }
      while ( v9 <= *((_DWORD *)v8 + 2) );
    }
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], &Enumerator);
    while ( 1 )
    {
      v11 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], &Enumerator);
      if ( !v11 )
        break;
      p_Blink = (volatile signed __int32 *)&v11[-2].Linkage.Blink;
      Blink = v11[-1].Linkage.Blink;
      if ( Blink->Flink == a1
        && (!a2 || (*((_DWORD *)p_Blink + 153) & 0x80u) == 0)
        && (!a3 || (BYTE1(Blink[2].Blink) & 4) == 0) )
      {
        _InterlockedAdd(p_Blink + 26, 1u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
        RtlAcquireScalableWriteLock(*v7, &LockHandle);
        TcpDereferenceTcb(p_Blink);
      }
    }
    RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
