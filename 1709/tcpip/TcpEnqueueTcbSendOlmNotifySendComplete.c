/*
 * XREFs of TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C004FF00
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 */

void __fastcall TcpEnqueueTcbSendOlmNotifySendComplete(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        KIRQL a3,
        __int64 a4,
        int a5)
{
  char v7; // r8
  unsigned int v8; // eax
  KIRQL v9; // dl
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rdx

  *(_DWORD *)(a2 + 88) = a5;
  if ( *((_QWORD *)SpinLock + 36) == *((_QWORD *)SpinLock + 37) )
  {
    *((_QWORD *)SpinLock + 38) = a2;
    *((_QWORD *)SpinLock + 39) = *(_QWORD *)(a2 + 24);
    *((_QWORD *)SpinLock + 40) = *(_QWORD *)(a2 + 8);
    SpinLock[82] = *(_DWORD *)(a2 + 16);
  }
  else
  {
    if ( !*((_QWORD *)SpinLock + 38) )
    {
      *((_QWORD *)SpinLock + 38) = a2;
      *((_QWORD *)SpinLock + 39) = *(_QWORD *)(a2 + 24);
      *((_QWORD *)SpinLock + 40) = *(_QWORD *)(a2 + 8);
      SpinLock[82] = *(_DWORD *)(a2 + 16);
    }
    if ( (((*(_BYTE *)(a2 + 72) & 4) == 0) & (unsigned __int8)~(*((_BYTE *)SpinLock + 601) >> 6)) != 0 )
    {
      v10 = *((_QWORD *)SpinLock + 35) - (SpinLock[33] - SpinLock[31]);
      if ( SpinLock[41] > v10 && v10 < (unsigned __int64)SpinLock[38] >> 1 )
      {
        v7 = 0;
        goto LABEL_6;
      }
    }
  }
  v7 = 1;
LABEL_6:
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    v7 = 1;
    v11 = SpinLock[29];
    SpinLock[34] = SpinLock[31] + SpinLock[70] - (*((_BYTE *)SpinLock + 602) & 1);
    if ( (v11 & 0x1000) == 0 )
      SpinLock[29] = v11 | 0x9000;
  }
  if ( (SpinLock[146] & 8) != 0 )
  {
    v12 = SpinLock[31] + SpinLock[70] - SpinLock[33];
    v13 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 24LL);
    if ( *(_DWORD *)(v13 + 4) < v12 )
      *(_DWORD *)(v13 + 4) = v12;
  }
  if ( !v7 )
    goto LABEL_11;
  v8 = SpinLock[29];
  if ( (v8 & 0x800000) != 0 )
  {
    **((_BYTE **)SpinLock + 47) |= 0x10u;
LABEL_11:
    v9 = a3;
LABEL_12:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return;
  }
  v9 = a3;
  if ( (v8 & 0x1000000) != 0 )
  {
    ***((_BYTE ***)SpinLock + 60) |= 0x10u;
    goto LABEL_12;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  if ( (unsigned __int8)TcpTcbSend((PKSPIN_LOCK)SpinLock) )
  {
    if ( (SpinLock[29] & 0x2004) != 0x2004 || (SpinLock[29] & 0x47C00000) != 0 )
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    else
      TcpInitiateOffload((PKSPIN_LOCK)SpinLock);
  }
  if ( !SpinLock[26] )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
  {
    if ( (SpinLock[29] & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 128);
    }
    else
    {
      *((_QWORD *)SpinLock + 64) = 0LL;
      TcpCleanupTcbWorkQueueRoutine(SpinLock + 128);
    }
  }
}
