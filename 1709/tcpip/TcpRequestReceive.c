/*
 * XREFs of TcpRequestReceive @ 0x1C005B850
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C005B750 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01220B0 (McTemplateK0ppppqpqqqq.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C012775C (TcpAllocateUrgentTcbDelivery.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 *     OlmCreateOcb @ 0x1C012B78C (OlmCreateOcb.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     TcpOffloadReceiveRequest @ 0x1C0134CE4 (TcpOffloadReceiveRequest.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned int v4; // r15d
  KIRQL v5; // r12
  PKSPIN_LOCK v6; // rsi
  int v7; // ecx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  KSPIN_LOCK v10; // rdx
  char v11; // bp
  __int64 v12; // rbx
  KSPIN_LOCK v13; // rcx
  int v14; // eax
  __int64 result; // rax
  int v16; // eax
  __int16 v17; // cx
  _QWORD v18[2]; // [rsp+78h] [rbp-40h] BYREF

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
      goto LABEL_34;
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
    v16 = *((_DWORD *)SpinLock + 29);
    if ( (v16 & 0x200) != 0 )
    {
      v4 = -1073741299;
    }
    else if ( (v16 & 0x400) != 0 || (v16 & 0x100) == 0 )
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
    goto LABEL_28;
  if ( v6 == SpinLock + 47 )
  {
    if ( (v7 & 0x800000) != 0 )
      goto LABEL_11;
LABEL_10:
    if ( (v7 & 0x80u) == 0 )
      goto LABEL_11;
LABEL_28:
    KeReleaseSpinLock(SpinLock, v5);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    return result;
  }
  if ( (v7 & 0x1000000) == 0 )
    goto LABEL_10;
LABEL_11:
  v8 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C01F7408);
  v9 = v8;
  if ( !v8 )
  {
LABEL_34:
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v18[0] = SpinLock;
    v18[1] = 0LL;
    McTemplateK0ppppqpqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v18,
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
  if ( v6[1] )
    *(_QWORD *)(v6[2] + 72) = v9;
  else
    v6[1] = (KSPIN_LOCK)v9;
  v6[2] = (KSPIN_LOCK)v9;
  v10 = SpinLock[87];
  v11 = *(_BYTE *)(a2 + 16) & 4;
  v12 = v9[5];
  if ( v10 && (*(_DWORD *)(v10 + 80) & 2) == 0 )
  {
    v17 = v12;
    if ( (unsigned int)v12 >= 0xFFFF )
      v17 = -2;
    *(_WORD *)(v10 + 86) = *(_WORD *)(v10 + 88);
    *(_WORD *)(v10 + 88) = v17;
  }
  v13 = SpinLock[87];
  if ( !v13 )
  {
    if ( !(unsigned __int8)OlmCreateOcb(SpinLock) )
    {
      v14 = 0;
      goto LABEL_23;
    }
    v13 = SpinLock[87];
LABEL_55:
    *(_QWORD *)(v13 + 112) += v12;
    if ( *(_DWORD *)(v13 + 16) && v11 )
    {
      OlmNotifyUploadIndicate(SpinLock);
      v14 = 2;
    }
    else
    {
      v14 = DoStateBasedProcessing(v13, v5);
    }
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(v13 + 80) & 2) == 0 )
    goto LABEL_55;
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
