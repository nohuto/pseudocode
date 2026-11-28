/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C007E9D0
 * Callers:
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x1C007B734 (TcpEnumerateListeners.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpipTraceActivityIDStop @ 0x1C007EB0C (TcpipTraceActivityIDStop.c)
 *     InetDereferenceClient @ 0x1C007EBFC (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C007ED14 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C007F040 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _QWORD v10[7]; // [rsp+20h] [rbp-38h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = *(v2 - 4);
    if ( v3 )
    {
      v4 = *(v2 - 3);
      memset(&v10[1], 0, 0x28uLL);
      v10[0] = *(_QWORD *)(v4 + 40);
      v5 = *(_QWORD *)(v4 + 48);
      v10[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v5 + 184))(v10);
    }
    v6 = *(v2 - 3);
    if ( v6 != *(v2 - 11) )
      InetDereferenceAf(v6);
    if ( *(v2 - 6) )
      InetInspectCleanupEndpoint();
    InetCleanupSs(v2 + 16, *(v2 - 11));
    v7 = *(v2 - 9);
    if ( v7 )
      ObDereferenceSecurityDescriptor(v7, 1LL);
    ObfDereferenceObject((PVOID)*(v2 - 10));
    v8 = *(v2 - 5);
    if ( v8 )
    {
      v9 = *(v2 - 11);
      v10[2] = 0LL;
      v10[1] = v8;
      v10[0] = *(_QWORD *)(v9 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 256LL))(v10);
    }
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)v2[10]);
    InetDereferenceAf(*(v2 - 11));
    InetDereferenceClient(*(v2 - 12));
    TcpipTraceActivityIDStop(v2 - 16, 3LL);
    ExFreePoolWithTag(v2 - 16, 0);
  }
  while ( a1 );
}
