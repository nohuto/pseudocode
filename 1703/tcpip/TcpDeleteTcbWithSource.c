/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C00A4918
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C008B360 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C0131C00 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     TcpSystemAbortTcb @ 0x1C011FB7C (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 i; // si
  PRTL_DYNAMIC_HASH_TABLE *v7; // rdi
  PKSPIN_LOCK v8; // rbx
  int v9; // edx
  _DWORD *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  __int64 p_Blink; // rbx
  _LIST_ENTRY *Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v7 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * i);
    v8 = (PKSPIN_LOCK)*v7;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v7)->Flags, &LockHandle);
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
    RtlInitEnumerationHashTable(v7[1], &Enumerator);
    while ( 1 )
    {
      v11 = RtlEnumerateEntryHashTable(v7[1], &Enumerator);
      if ( !v11 )
        break;
      p_Blink = (__int64)&v11[-2].Linkage.Blink;
      Blink = v11[-1].Linkage.Blink;
      if ( Blink->Flink == a1
        && (!a2 || (*(_DWORD *)(p_Blink + 612) & 0x80u) == 0)
        && (!a3 || (BYTE1(Blink[2].Blink) & 0x10) == 0) )
      {
        _InterlockedAdd((volatile signed __int32 *)(p_Blink + 104), 1u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
        RtlAcquireScalableWriteLock((__int64)*v7, &LockHandle);
        TcpDereferenceTcb(p_Blink);
      }
    }
    RtlEndEnumerationHashTable(v7[1], &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
