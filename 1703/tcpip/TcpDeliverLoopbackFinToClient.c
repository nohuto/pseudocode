/*
 * XREFs of TcpDeliverLoopbackFinToClient @ 0x1C0122908
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00B0CE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01231CC (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpHasRequestReceive @ 0x1C0001EA8 (TcpHasRequestReceive.c)
 *     TcpNotifyDisconnectDelivery @ 0x1C0001ED4 (TcpNotifyDisconnectDelivery.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C012287C (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01231CC (TcpLeaveTcbLoopbackDelivery.c)
 */

void __fastcall TcpDeliverLoopbackFinToClient(PKSPIN_LOCK SpinLock)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  unsigned __int128 v4; // [rsp+70h] [rbp-38h] BYREF
  char v5; // [rsp+80h] [rbp-28h] BYREF

  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 && !SpinLock[50] )
  {
    if ( (unsigned __int8)TcpHasRequestReceive((__int64)SpinLock) )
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
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v4 = (unsigned __int64)SpinLock;
      Template_ppppqpqqqq(
        (__int64)(SpinLock + 47),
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
