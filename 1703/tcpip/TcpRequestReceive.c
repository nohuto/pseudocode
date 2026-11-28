/*
 * XREFs of TcpRequestReceive @ 0x1C0064290
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C0064270 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     OlmCreateOcb @ 0x1C006E04C (OlmCreateOcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_ppppqpqqqq @ 0x1C01217C4 (Template_ppppqpqqqq.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C0122820 (TcpAllocateUrgentTcbDelivery.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     TcpOffloadReceiveRequest @ 0x1C012E5E4 (TcpOffloadReceiveRequest.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned int v4; // r15d
  KIRQL v5; // r12
  PKSPIN_LOCK v6; // rsi
  int v7; // ecx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // ecx
  KSPIN_LOCK v11; // rdx
  char v12; // bp
  __int64 v13; // rbx
  KSPIN_LOCK v14; // rcx
  int v15; // eax
  __int64 result; // rax
  int v17; // eax
  __int16 v18; // cx
  _QWORD v19[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  if ( (*((_BYTE *)SpinLock + 602) & 0x10) != 0 )
  {
    v6 = 0LL;
    if ( (*(_DWORD *)(a2 + 16) & 1) == 0 )
      v6 = SpinLock + 47;
  }
  else if ( (*(_DWORD *)(a2 + 16) & 1) != 0 )
  {
    if ( !SpinLock[60] && !TcpAllocateUrgentTcbDelivery(SpinLock) )
      goto LABEL_33;
    v6 = (PKSPIN_LOCK)SpinLock[60];
  }
  else
  {
    v6 = SpinLock + 47;
  }
  if ( !v6 )
  {
    KeReleaseSpinLock(SpinLock, v5);
    return 3221225485LL;
  }
  if ( (SpinLock[15] & 2) != 0 )
  {
    v17 = *((_DWORD *)SpinLock + 29);
    if ( (v17 & 0x200) != 0 )
    {
      v4 = -1073741299;
    }
    else if ( (v17 & 0x400) != 0 || (v17 & 0x100) == 0 )
    {
      v4 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v5);
    return v4;
  }
  if ( v6[3] )
    goto LABEL_11;
  v7 = *((_DWORD *)SpinLock + 29);
  if ( (v7 & 0x100) != 0 )
    goto LABEL_27;
  if ( v6 == SpinLock + 47 )
  {
    if ( (v7 & 0x800000) != 0 )
      goto LABEL_11;
LABEL_10:
    if ( (v7 & 0x80u) == 0 )
      goto LABEL_11;
LABEL_27:
    KeReleaseSpinLock(SpinLock, v5);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    return result;
  }
  if ( (v7 & 0x1000000) == 0 )
    goto LABEL_10;
LABEL_11:
  v8 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C01E5280);
  v9 = v8;
  if ( !v8 )
  {
LABEL_33:
    KeReleaseSpinLock(SpinLock, v5);
    return 3221225495LL;
  }
  memset(v8, 0, 0x50uLL);
  *v9 = *(_QWORD *)a2;
  v9[1] = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v9 + 4) = *(_DWORD *)(a2 + 16);
  v9[3] = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v9 + 8) = *(_DWORD *)(a2 + 32);
  v9[5] = *(_QWORD *)(a2 + 40);
  v9[7] = 0LL;
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v10 = 512, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
      {
        v19[0] = SpinLock;
        v19[1] = 0LL;
        Template_ppppqpqqqq(
          v10,
          (unsigned int)&TCP_RECEIVE_REQUEST,
          (unsigned int)v19,
          (_DWORD)SpinLock,
          (char)v6,
          (char)v9,
          *(_QWORD *)(a2 + 40),
          *(_DWORD *)(a2 + 16),
          0,
          0,
          0,
          0,
          *((_DWORD *)SpinLock + 86));
      }
    }
  }
  if ( v6[1] )
    *(_QWORD *)(v6[2] + 72) = v9;
  else
    v6[1] = (KSPIN_LOCK)v9;
  v6[2] = (KSPIN_LOCK)v9;
  v11 = SpinLock[87];
  v12 = *(_BYTE *)(a2 + 16) & 4;
  v13 = v9[5];
  if ( v11 && (*(_DWORD *)(v11 + 80) & 2) == 0 )
  {
    v18 = v13;
    if ( (unsigned int)v13 >= 0xFFFF )
      v18 = -2;
    *(_WORD *)(v11 + 86) = *(_WORD *)(v11 + 88);
    *(_WORD *)(v11 + 88) = v18;
  }
  v14 = SpinLock[87];
  if ( !v14 )
  {
    if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
    {
      v15 = 0;
      goto LABEL_23;
    }
    v14 = SpinLock[87];
LABEL_55:
    *(_QWORD *)(v14 + 112) += v13;
    if ( *(_DWORD *)(v14 + 16) && v12 )
    {
      OlmNotifyUploadIndicate(SpinLock);
      v15 = 2;
    }
    else
    {
      v15 = DoStateBasedProcessing(v14, v5);
    }
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v14 + 80) & 2) == 0 )
    goto LABEL_55;
  v15 = 0;
LABEL_23:
  if ( v15 )
  {
    if ( v15 == 1 )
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
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, SpinLock + 64);
      }
      else
      {
        SpinLock[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(SpinLock + 64);
      }
    }
  }
  return 259LL;
}
