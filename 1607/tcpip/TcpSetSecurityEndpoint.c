/*
 * XREFs of TcpSetSecurityEndpoint @ 0x1C012AB2C
 * Callers:
 *     TcpIoControlEndpoint @ 0x1C00600D4 (TcpIoControlEndpoint.c)
 * Callees:
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C012ABC0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpSetSecurityEndpoint(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v8; // rax

  v8 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool, a2);
  if ( !v8 )
    return 3221225495LL;
  v8[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8));
  v8[2] = a2;
  v8[3] = a3;
  v8[4] = *a4;
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpSetSecurityEndpointWorkQueue, v8);
  }
  else
  {
    *v8 = 0LL;
    TcpSetSecurityEndpointWorkQueueRoutine(v8);
  }
  return 259LL;
}
