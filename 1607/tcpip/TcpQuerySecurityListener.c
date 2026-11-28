/*
 * XREFs of TcpQuerySecurityListener @ 0x1C0124748
 * Callers:
 *     TcpIoControlListener @ 0x1C0084068 (TcpIoControlListener.c)
 * Callees:
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C01247E0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpQuerySecurityListener(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax

  v8 = (_QWORD *)FsbAllocate(TcpListenerWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  v8[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  v8[2] = a2;
  v8[3] = a3;
  v8[4] = a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpQuerySecurityListenerWorkQueue, v8);
  }
  else
  {
    *v8 = 0LL;
    TcpQuerySecurityListenerWorkQueueRoutine(v8);
  }
  return 259LL;
}
