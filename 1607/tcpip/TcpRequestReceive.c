/*
 * XREFs of TcpRequestReceive @ 0x1C0007580
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C0007560 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_ppppqpqqqq @ 0x1C0122508 (Template_ppppqpqqqq.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0123448 (TcpAllocateUrgentTcbDelivery.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C01254E8 (OlmCreateOcb.c)
 *     OlmNotifyUploadIndicate @ 0x1C0125FB8 (OlmNotifyUploadIndicate.c)
 *     TcpOffloadReceiveRequest @ 0x1C0130220 (TcpOffloadReceiveRequest.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  KIRQL v4; // r12
  PKSPIN_LOCK v5; // rbx
  int v6; // ecx
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  int v9; // ecx
  KSPIN_LOCK v10; // rdx
  char v11; // bp
  __int64 v12; // rsi
  KSPIN_LOCK v13; // rcx
  int v14; // eax
  int v16; // eax
  unsigned int v17; // r15d
  __int16 v18; // cx
  _QWORD v19[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (*((_BYTE *)SpinLock + 577) & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
      goto LABEL_29;
    goto LABEL_3;
  }
  if ( (*(_DWORD *)(a2 + 16) & 1) == 0 )
  {
LABEL_3:
    v5 = SpinLock + 43;
    goto LABEL_4;
  }
  if ( !SpinLock[56] && !TcpAllocateUrgentTcbDelivery(SpinLock) )
    goto LABEL_32;
  v5 = (PKSPIN_LOCK)SpinLock[56];
LABEL_4:
  if ( !v5 )
  {
LABEL_29:
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225485LL;
  }
  if ( (SpinLock[15] & 2) != 0 )
  {
    v16 = *((_DWORD *)SpinLock + 29);
    if ( (v16 & 0x200) != 0 )
    {
      v17 = -1073741299;
    }
    else if ( (v16 & 0x400) != 0 || (v16 & 0x100) == 0 )
    {
      v17 = -1073741247;
    }
    else
    {
      v17 = 0;
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v4);
    return v17;
  }
  if ( !v5[3] )
  {
    v6 = *((_DWORD *)SpinLock + 29);
    if ( (v6 & 0x100) != 0 )
      goto LABEL_27;
    if ( v5 == SpinLock + 43 )
    {
      if ( (v6 & 0x800000) != 0 )
        goto LABEL_11;
LABEL_10:
      if ( (v6 & 0x80u) == 0 )
        goto LABEL_11;
LABEL_27:
      KeReleaseSpinLock(SpinLock, v4);
      *(_QWORD *)(a2 + 48) = 0LL;
      return 0LL;
    }
    if ( (v6 & 0x1000000) == 0 )
      goto LABEL_10;
  }
LABEL_11:
  v7 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C01D01C8);
  v8 = v7;
  if ( !v7 )
  {
LABEL_32:
    KeReleaseSpinLock(SpinLock, v4);
    return 3221225495LL;
  }
  memset(v7, 0, 0x50uLL);
  *v8 = *(_QWORD *)a2;
  v8[1] = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v8 + 4) = *(_DWORD *)(a2 + 16);
  v8[3] = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v8 + 8) = *(_DWORD *)(a2 + 32);
  v8[5] = *(_QWORD *)(a2 + 40);
  v8[7] = 0LL;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v9 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v19[0] = SpinLock;
        v19[1] = 0LL;
        Template_ppppqpqqqq(
          v9,
          (unsigned int)&TCP_RECEIVE_REQUEST,
          (unsigned int)v19,
          (_DWORD)SpinLock,
          (char)v5,
          (char)v8,
          *(_QWORD *)(a2 + 40),
          *(_DWORD *)(a2 + 16),
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 79));
      }
    }
  }
  if ( v5[1] )
    *(_QWORD *)(v5[2] + 72) = v8;
  else
    v5[1] = (KSPIN_LOCK)v8;
  v5[2] = (KSPIN_LOCK)v8;
  v10 = SpinLock[84];
  v11 = *(_BYTE *)(a2 + 16) & 4;
  v12 = v8[5];
  if ( v10 && (*(_DWORD *)(v10 + 80) & 2) == 0 )
  {
    v18 = v12;
    if ( (unsigned int)v12 >= 0xFFFF )
      v18 = -2;
    *(_WORD *)(v10 + 86) = *(_WORD *)(v10 + 88);
    *(_WORD *)(v10 + 88) = v18;
  }
  v13 = SpinLock[84];
  if ( !v13 )
  {
    if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
    {
      v14 = 0;
      goto LABEL_23;
    }
    v13 = SpinLock[84];
LABEL_53:
    *(_QWORD *)(v13 + 112) += v12;
    if ( *(_DWORD *)(v13 + 16) && v11 )
    {
      OlmNotifyUploadIndicate(SpinLock);
      v14 = 2;
    }
    else
    {
      v14 = DoStateBasedProcessing(v13, v4);
    }
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v13 + 80) & 2) == 0 )
    goto LABEL_53;
  v14 = 0;
LABEL_23:
  if ( v14 )
  {
    if ( v14 == 1 )
      TcpOffloadReceiveRequest(SpinLock);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpDeliverInput(SpinLock);
    if ( !*((_DWORD *)SpinLock + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 61);
      }
      else
      {
        SpinLock[61] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
  }
  return 259LL;
}
