/*
 * XREFs of InetReplacePortEndpoint @ 0x1C00660E4
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001CED0 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0066220 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C011B8F0 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C00661B0 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C00661EC (RemoveEndpointFromPerProcEndpointTable.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, unsigned __int64 a4, unsigned __int8 a5)
{
  unsigned int v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *i; // rbx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v7 = (unsigned __int16)__ROR2__(a2, 8);
  v8 = *((_QWORD *)&TcpPortPool[2].ActiveCount + ((unsigned __int64)v7 >> 8));
  RtlAcquireWriteLock(v8, &LockHandle);
  v9 = *(_QWORD *)(v8 + 24) + 24LL * (unsigned __int8)v7;
  for ( i = (_QWORD *)(v9 + 8); (*i & 0xFFFFFFFFFFFFFFFCuLL) != a3; i = (_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
    ;
  RemoveEndpointFromPerProcEndpointTable(v9, *i);
  *(_QWORD *)a4 = *(_QWORD *)(*i & 0xFFFFFFFFFFFFFFFCuLL);
  *i = a4 | a5;
  v11 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 && (v11 & 3) == 0 )
    *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = a4;
  InsertEndpointToPerProcEndpointTable(v9, a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
