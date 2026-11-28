/*
 * XREFs of InetTraceFailData @ 0x1C011D0CC
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C001B1E8 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0060D00 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011D17C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011E55C (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C01209C8 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceFailData(__int64 a1, unsigned int a2, int a3)
{
  void (__fastcall *v3)(_QWORD, __int16 *, __int64, _QWORD); // r10
  __int16 v4; // ax
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+42h] [rbp+Ah]

  v3 = *(void (__fastcall **)(_QWORD, __int16 *, __int64, _QWORD))(a1 + 864);
  if ( v3 )
  {
    v5 = *(_WORD *)(a1 + 16);
    if ( a3 != -1073741757 )
    {
      switch ( a3 )
      {
        case -1073741670:
          v4 = 1;
          goto LABEL_12;
        case -1073741305:
          v6 = 4;
LABEL_13:
          v3(a2, &v5, 4LL, 0LL);
          return;
        case -1073741303:
          v4 = 2;
          goto LABEL_12;
      }
      if ( a3 != -1073741302 )
      {
        v4 = 5;
LABEL_12:
        v6 = v4;
        goto LABEL_13;
      }
    }
    v4 = 3;
    goto LABEL_12;
  }
}
