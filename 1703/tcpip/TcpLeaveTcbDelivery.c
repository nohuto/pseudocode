/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0028A60
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C00074F0 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpPushRequestReceive @ 0x1C012325C (TcpPushRequestReceive.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012EC68 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C0001008 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C0001DA4 (TcpDeliverFinToClient.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpDeferExecution @ 0x1C00BAB94 (TcpDeferExecution.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00BC4EC (TcpShutdownLoopbackTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C011DFDC (TcpMarkForOffloadTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned __int8 *SpinLock, KSPIN_LOCK *a2)
{
  unsigned int LockArray_high; // ebp
  _BYTE *v5; // rdi
  __int64 result; // rax
  PKSPIN_LOCK v7; // rdx
  unsigned __int64 v8; // r8
  char *v9; // rcx
  unsigned __int64 MicrosecondCount; // rax

  LockArray_high = 640;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 376) )
    *((_DWORD *)SpinLock + 29) &= ~0x800000u;
  else
    *((_DWORD *)SpinLock + 29) &= ~0x1000000u;
  v5 = (_BYTE *)*a2;
  *a2 = 0LL;
  if ( *v5 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (*v5 & 0x10) != 0 )
  {
    *((_DWORD *)SpinLock + 29) |= 0x10000u;
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      *((_DWORD *)SpinLock + 29) |= 0x2000000u;
      v7 = (PKSPIN_LOCK)(SpinLock + 520);
      v8 = (unsigned __int64)LockArray_high << 6;
      v9 = (char *)qword_1C01E5298 + v8;
      *v7 = 0LL;
      if ( *((_QWORD *)v9 + 1) )
      {
        **((_QWORD **)v9 + 2) = v7;
        v9 = (char *)qword_1C01E5298 + v8;
      }
      else
      {
        *((_QWORD *)v9 + 1) = v7;
      }
      *((_QWORD *)v9 + 2) = v7;
      if ( !*(_DWORD *)v9 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v5 &= ~0x10u;
  }
  if ( (*v5 & 8) != 0 )
  {
    TcpMarkForOffloadTcb(SpinLock);
    if ( (*((_DWORD *)SpinLock + 29) & 0x47C00000) == 0 )
      TcpTcbDelay(SpinLock, LockArray_high);
  }
  if ( (*v5 & ((*((_WORD *)SpinLock + 60) & 1) != 0)) != 0 )
    goto LABEL_23;
  if ( a2[6] )
  {
    if ( (SpinLock[610] & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else if ( (*((_DWORD *)SpinLock + 29) & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    result = SpinLock[120];
    if ( (result & 2) != 0 )
      return result;
  }
  result = (unsigned __int8)*v5;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
  {
LABEL_23:
    if ( (SpinLock[610] & 2) != 0 )
      result = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb((__int64)SpinLock);
  }
  else if ( (result & 4) != 0 )
  {
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  }
  return result;
}
