/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C00593D0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C0030B50 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C01283F0 (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C0135368 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpFlushRequestReceive @ 0x1C0030A20 (TcpFlushRequestReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpDeliverFinToClient @ 0x1C009B184 (TcpDeliverFinToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00A95F4 (TcpShutdownLoopbackTcb.c)
 *     TcpDeferExecution @ 0x1C00AB2E4 (TcpDeferExecution.c)
 *     TcpMarkForOffloadTcb @ 0x1C0125580 (TcpMarkForOffloadTcb.c)
 */

char __fastcall TcpLeaveTcbDelivery(_DWORD *SpinLock, KSPIN_LOCK *a2)
{
  unsigned int LockArray_high; // ebp
  KSPIN_LOCK v5; // rsi
  char result; // al
  char *v7; // rax
  PKSPIN_LOCK v8; // rdx
  unsigned __int64 v9; // r8
  char *v10; // rcx
  bool v11; // zf
  unsigned __int64 MicrosecondCount; // rax

  LockArray_high = 1280;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 94) )
    SpinLock[29] &= ~0x800000u;
  else
    SpinLock[29] &= ~0x1000000u;
  v5 = *a2;
  *a2 = 0LL;
  if ( *(_BYTE *)v5 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (*(_BYTE *)v5 & 0x10) != 0 )
  {
    SpinLock[29] |= 0x10000u;
    if ( (SpinLock[29] & 0x2000000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      v7 = (char *)qword_1C01F7420;
      v8 = (PKSPIN_LOCK)(SpinLock + 130);
      SpinLock[29] |= 0x2000000u;
      *((_QWORD *)SpinLock + 65) = 0LL;
      v9 = (unsigned __int64)LockArray_high << 6;
      v10 = &v7[v9];
      if ( *(_QWORD *)&v7[v9 + 8] )
      {
        **((_QWORD **)v10 + 2) = v8;
        v10 = (char *)qword_1C01F7420 + v9;
      }
      else
      {
        *((_QWORD *)v10 + 1) = v8;
      }
      v11 = *(_DWORD *)v10 == 0;
      *((_QWORD *)v10 + 2) = v8;
      if ( v11 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *(_BYTE *)v5 &= ~0x10u;
  }
  if ( (*(_BYTE *)v5 & 8) != 0 )
  {
    TcpMarkForOffloadTcb(SpinLock);
    if ( (SpinLock[29] & 0x47C00000) == 0 )
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
  }
  if ( (SpinLock[30] & 1) != 0 && (*(_BYTE *)v5 & 1) != 0 )
    goto LABEL_23;
  if ( a2[6] )
  {
    if ( (*((_BYTE *)SpinLock + 610) & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (SpinLock[29] & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    result = *((_BYTE *)SpinLock + 120);
    if ( (result & 2) != 0 )
      return result;
  }
  result = *(_BYTE *)v5;
  if ( !*(_BYTE *)v5 )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((__int64)SpinLock, *(_DWORD *)(v5 + 8));
  if ( (result & 1) != 0 )
  {
LABEL_23:
    if ( (*((_BYTE *)SpinLock + 610) & 2) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      result = TcpShutdownTcb(SpinLock, *(_DWORD *)(v5 + 4), 0);
    if ( result )
      return TcpDereferenceTcb((__int64)SpinLock);
  }
  else if ( (result & 4) != 0 )
  {
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
