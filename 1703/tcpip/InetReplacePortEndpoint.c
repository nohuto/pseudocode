/*
 * XREFs of InetReplacePortEndpoint @ 0x1C01A08BC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C0042D48 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpTcbInheritPortFromEndpoint @ 0x1C011FC38 (TcpTcbInheritPortFromEndpoint.c)
 * Callees:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C0047DD4 (InsertEndpointToPerProcEndpointTable.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0047E14 (RemoveEndpointFromPerProcEndpointTable.c)
 */

void __fastcall InetReplacePortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  unsigned __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 *i; // rbx
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v6 = (unsigned __int16)__ROR2__(a2, 8);
  v8 = *(_QWORD *)(a1 + 8 * (v6 >> 8) + 232);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v9 = *(_QWORD *)(v8 + 24) + 24LL * (unsigned __int8)v6;
  for ( i = (__int64 *)(v9 + 8); (*i & 0xFFFFFFFFFFFFFFFCuLL) != a3; i = (__int64 *)(*i & 0xFFFFFFFFFFFFFFFCuLL) )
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
