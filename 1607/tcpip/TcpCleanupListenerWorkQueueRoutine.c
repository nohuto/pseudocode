/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C0084F30
 * Callers:
 *     TcpEnumerateListeners @ 0x1C0085D50 (TcpEnumerateListeners.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpipTraceActivityIDStop @ 0x1C0001C38 (TcpipTraceActivityIDStop.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetDereferenceClient @ 0x1C0085064 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C0085090 (InetCleanupSs.c)
 *     InetInspectCleanupEndpoint @ 0x1C00850D0 (InetInspectCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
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
    TcpipTraceActivityIDStop((__int64)(v2 - 16));
    ExFreePoolWithTag(v2 - 16, 0);
  }
  while ( a1 );
}
