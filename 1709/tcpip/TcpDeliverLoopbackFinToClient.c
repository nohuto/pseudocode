/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C0127910
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpHasRequestReceive @ 0x1C00A9B50 (TcpHasRequestReceive.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C01277B8 (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C01282D0 (TcpNotifyDisconnectDelivery.c)
 */

void __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  unsigned __int128 v4; // [rsp+70h] [rbp-38h] BYREF
  char v5; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 && !SpinLock[50] )
  {
    if ( TcpHasRequestReceive((__int64)SpinLock) )
    {
      do
      {
        v2 = SpinLock[48];
        SpinLock[48] = 0LL;
        SpinLock[49] = 0LL;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        while ( v2 )
        {
          TcpCompleteClientReceiveRequest(v2, 0LL, (__int64)SpinLock);
          v3 = v2;
          v2 = *(_QWORD *)(v2 + 72);
          FsbFree(v3);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      while ( SpinLock[48] );
    }
    *((_DWORD *)SpinLock + 29) |= 0x100u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v4 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_FIN,
        (const GUID *)&v4,
        SpinLock,
        SpinLock + 47,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        *((_DWORD *)SpinLock + 86));
    }
    *((_DWORD *)SpinLock + 29) |= 0x800000u;
    v5 = 0;
    SpinLock[47] = (KSPIN_LOCK)&v5;
    TcpNotifyDisconnectDelivery(SpinLock);
    TcpLeaveTcbLoopbackDelivery(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 4) == 0 && (SpinLock[15] & 2) == 0 )
      TcpShutdownLoopbackTcb((unsigned __int16 *)SpinLock, 0, 0);
  }
}
