/*
 * XREFs of TcpQuerySecurityTcb @ 0x1C011A1E8
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 * Callees:
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C011A280 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityTcb(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x51576354u);
  if ( !PoolWithTag )
    return 3221225495LL;
  PoolWithTag[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  PoolWithTag[2] = a2;
  PoolWithTag[3] = a3;
  PoolWithTag[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityTcbWorkQueue, PoolWithTag);
  }
  else
  {
    *PoolWithTag = 0LL;
    TcpQuerySecurityTcbWorkQueueRoutine(PoolWithTag);
  }
  return 259LL;
}
