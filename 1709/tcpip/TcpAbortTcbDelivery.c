/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0030DEC
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0003084 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpSystemAbortTcb @ 0x1C0003288 (TcpSystemAbortTcb.c)
 *     TcpInspectFin @ 0x1C0003B20 (TcpInspectFin.c)
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00593D0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpSetTcbConnectionObject @ 0x1C00694D4 (TcpSetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C009FC60 (TcpInspectReceive.c)
 *     TcpLoopbackTcbSend @ 0x1C00A6B60 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A6E70 (TcpDeliverLoopbackDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpConnectTimeout @ 0x1C0123A48 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C0124604 (TcpDisconnectTimeout.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0128248 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 */

char __fastcall TcpAbortTcbDelivery(__int64 a1, int a2)
{
  int v2; // eax
  signed __int32 v4; // eax
  __int64 *v5; // rcx
  __int64 v6; // rcx

  v2 = *(_DWORD *)(a1 + 116);
  if ( (v2 & 0x1800000) != 0 )
  {
    if ( (v2 & 0x800000) != 0 )
      v5 = (__int64 *)(a1 + 376);
    else
      v5 = *(__int64 **)(a1 + 480);
    v6 = *v5;
    LOBYTE(v4) = *(_BYTE *)v6;
    if ( (*(_BYTE *)v6 & 2) == 0 )
    {
      LOBYTE(v4) = v4 | 2;
      *(_DWORD *)(v6 + 8) = a2;
      *(_BYTE *)v6 = v4;
    }
  }
  else if ( (*(_BYTE *)(a1 + 610) & 2) != 0 )
  {
    LOBYTE(v4) = TcpShutdownLoopbackTcb((PKSPIN_LOCK)a1);
    if ( (_BYTE)v4 )
      LOBYTE(v4) = TcpDereferenceTcb(a1);
  }
  else
  {
    LOBYTE(v4) = TcpShutdownTcb((PKSPIN_LOCK)a1);
    if ( (_BYTE)v4 )
    {
      if ( !*(_DWORD *)(a1 + 104) )
        KeBugCheck(0x1Cu);
      v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 104), 0xFFFFFFFF);
      if ( v4 == 1 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
        {
          LOBYTE(v4) = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 512);
        }
        else
        {
          *(_QWORD *)(a1 + 512) = 0LL;
          LOBYTE(v4) = TcpCleanupTcbWorkQueueRoutine();
        }
      }
    }
  }
  return v4;
}
