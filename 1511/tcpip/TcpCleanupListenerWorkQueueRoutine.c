/*
 * XREFs of TcpCleanupListenerWorkQueueRoutine @ 0x1C006A310
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     TcpEnumerateListeners @ 0x1C00849A8 (TcpEnumerateListeners.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     InetInspectCleanupEndpoint @ 0x1C0076410 (InetInspectCleanupEndpoint.c)
 *     InetDereferenceClient @ 0x1C007D528 (InetDereferenceClient.c)
 *     InetCleanupSs @ 0x1C007D5B0 (InetCleanupSs.c)
 *     TcpipTraceActivityIDStop @ 0x1C007DD98 (TcpipTraceActivityIDStop.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall TcpCleanupListenerWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = *(v2 - 4);
    if ( v3 )
    {
      v4 = *(v2 - 3);
      memset(&v12[1], 0, 0x28uLL);
      v12[0] = *(_QWORD *)(v4 + 40);
      v5 = *(_QWORD *)(v4 + 48);
      v12[3] = v3;
      (*(void (__fastcall **)(_QWORD *))(v5 + 184))(v12);
    }
    v6 = *(v2 - 3);
    if ( v6 != *(v2 - 11) )
      InetDereferenceAf(v6);
    v7 = *(v2 - 6);
    if ( v7 )
      InetInspectCleanupEndpoint(v7);
    InetCleanupSs(v2 + 16, *(v2 - 11));
    v9 = *(v2 - 9);
    if ( v9 )
      ObDereferenceSecurityDescriptor(v9, 1LL, v8);
    ObfDereferenceObject((PVOID)*(v2 - 10));
    v10 = *(v2 - 5);
    if ( v10 )
    {
      v11 = *(v2 - 11);
      v12[2] = 0LL;
      v12[1] = v10;
      v12[0] = *(_QWORD *)(v11 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 256LL))(v12);
    }
    InetDereferenceAf(*(v2 - 11));
    InetDereferenceClient(*(v2 - 12));
    TcpipTraceActivityIDStop(v2 - 16, 3LL);
    ExFreePoolWithTag(v2 - 16, 0);
  }
  while ( a1 );
}
