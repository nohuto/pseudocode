/*
 * XREFs of TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006DE90
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 * Callees:
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 */

void __fastcall TcpEnqueueTcbSendOlmNotifySendComplete(
        unsigned int *SpinLock,
        KSPIN_LOCK a2,
        KIRQL a3,
        unsigned int a4,
        unsigned int a5)
{
  char v7; // r8
  unsigned int v8; // eax
  KIRQL v9; // dl
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rdx

  *(_DWORD *)(a2 + 96) = a5;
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
    v10 = *((_QWORD *)SpinLock + 35) - (SpinLock[33] - SpinLock[31]);
    if ( (((*(_BYTE *)(a2 + 72) & 4) == 0) & (unsigned __int8)~(*((_BYTE *)SpinLock + 601) >> 6)) != 0
      && SpinLock[41] > v10
      && v10 < (unsigned __int64)SpinLock[38] >> 1 )
    {
      v7 = 0;
      goto LABEL_4;
    }
  }
  v7 = 1;
LABEL_4:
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
    goto LABEL_20;
  v8 = SpinLock[29];
  if ( (v8 & 0x800000) != 0 )
  {
    **((_BYTE **)SpinLock + 47) |= 0x10u;
LABEL_20:
    v9 = a3;
LABEL_21:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    return;
  }
  v9 = a3;
  if ( (v8 & 0x1000000) != 0 )
  {
    ***((_BYTE ***)SpinLock + 60) |= 0x10u;
    goto LABEL_21;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  if ( TcpTcbSend((KSPIN_LOCK *)SpinLock, a3, a4, a5) )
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
      TcpCleanupTcbWorkQueueRoutine((_QWORD *)SpinLock + 64);
    }
  }
}
