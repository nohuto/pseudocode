/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00B64C0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C003C030 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00B6348 (TcpResumeLoopbackTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011B458 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011E7B0 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     WfpIsOffloadPossibleEx @ 0x1C003B1C0 (WfpIsOffloadPossibleEx.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B67C0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00C0D74 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C011CAB0 (Template_pqqqqqqqq.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01234A0 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(int *SpinLock, KIRQL a2)
{
  KIRQL v2; // bp
  int v4; // eax
  char v5; // cl
  __int64 v6; // rax
  KSPIN_LOCK v7; // r15
  char v8; // r14
  KSPIN_LOCK v9; // r12
  bool v10; // al
  char v11; // r14
  char v12; // al
  __int64 v13; // rdi
  KIRQL v14; // r13
  _DWORD *v15; // r8
  __int64 v16; // rbp
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r9
  __int64 v19; // rdx
  char v20; // al
  KSPIN_LOCK v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // al
  unsigned int v25; // ebx
  __int16 v26; // [rsp+20h] [rbp-A8h]
  __int64 *v27; // [rsp+28h] [rbp-A0h]
  __int64 v28; // [rsp+30h] [rbp-98h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  __int16 v30; // [rsp+60h] [rbp-68h] BYREF
  char v31; // [rsp+62h] [rbp-66h]
  char v32; // [rsp+63h] [rbp-65h]
  _BYTE v33[4]; // [rsp+64h] [rbp-64h] BYREF
  KSPIN_LOCK v34; // [rsp+68h] [rbp-60h] BYREF
  __int128 v35; // [rsp+70h] [rbp-58h] BYREF

  v2 = a2;
  if ( *((char *)SpinLock + 586) >= 0 )
    goto LABEL_36;
  v4 = SpinLock[29];
  if ( (v4 & 0x400000) != 0 )
  {
    SpinLock[29] = v4 | 0x10000;
LABEL_36:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  while ( 1 )
  {
    v5 = 1;
    v6 = SpinLock[27];
    SpinLock[29] &= ~0x10000u;
    v7 = *((_QWORD *)SpinLock + 33);
    v8 = TcpThFlags[v6];
    if ( v7 )
    {
      v9 = *((_QWORD *)SpinLock + 35);
      v34 = *((_QWORD *)SpinLock + 34);
      *((_QWORD *)SpinLock + 34) = 0LL;
      *((_QWORD *)SpinLock + 35) = 0LL;
      *((_QWORD *)SpinLock + 33) = 0LL;
    }
    else
    {
      v34 = 0LL;
      v9 = 0LL;
      v7 = 0LL;
    }
    v10 = (v8 & 2) != 0;
    v11 = v8 & 1;
    if ( !v11 )
      v5 = 0;
    v12 = v5 + v10;
    if ( !v7 && !v12 )
    {
LABEL_31:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
      return;
    }
    v13 = *((_QWORD *)SpinLock + 4);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 104));
    SpinLock[29] |= 0x400000u;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13);
    if ( (*(_BYTE *)(v13 + 120) & 2) != 0 )
      break;
    v15 = *(_DWORD **)(v13 + 24);
    if ( v15[7] != *(_DWORD *)(v13 + 172) || v15[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v15 + 8LL) + 20LL) )
      TcpUpdatePathInfoTcb(v13, 0LL);
    v16 = *(_QWORD *)(v13 + 640);
    v17 = *(_WORD *)(*(_QWORD *)(v13 + 16) + 24LL);
    v18 = *(_WORD *)(v13 + 112);
    v28 = *(_QWORD *)(v13 + 656);
    v27 = *(__int64 **)(v13 + 24);
    v26 = *(_WORD *)(v13 + 114);
    v30 = 256;
    v31 = 0;
    if ( (int)WfpIsOffloadPossibleEx(v16, v17, (__int64)v27, v18, v26, v27, v28, 0, &v30) < 0
      || (int)KfdCheckOffloadFastLayers((unsigned __int8)v30, v33) < 0 )
    {
      goto LABEL_39;
    }
    v20 = v32;
    if ( !v33[0] )
    {
      v20 = v32 & 0xF0;
      v32 &= 0xF0u;
    }
    if ( (v20 & 1) == 0 || !HIBYTE(v30) && *(_QWORD *)(v16 + 616) )
    {
LABEL_39:
      TcpAbortTcbDelivery((PKSPIN_LOCK)v13);
      KeReleaseSpinLock((PKSPIN_LOCK)v13, v14);
      v23 = 3221226049LL;
      goto LABEL_57;
    }
    v21 = v34;
    *(_QWORD *)(v13 + 368) += v7;
    if ( v21 )
    {
      if ( *(_QWORD *)(v13 + 392) )
        **(_QWORD **)(v13 + 400) = v21;
      else
        *(_QWORD *)(v13 + 392) = v21;
      *(_QWORD *)(v13 + 400) = v9;
    }
    if ( v11 )
    {
      *(_WORD *)(v13 + 120) |= 8u;
      LOBYTE(v19) = 1;
      TcpAcceptFin(v13, v19, 0LL);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
    {
      v24 = TcpComputeRtoTcbSendInternal((__int64)SpinLock, 1);
      v35 = (unsigned __int64)SpinLock;
      LODWORD(v29) = SpinLock[83];
      Template_pqqqqqqqq(
        v29,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)&v35,
        (_DWORD)SpinLock,
        SpinLock[48],
        SpinLock[37],
        v7,
        SpinLock[32],
        SpinLock[126],
        SpinLock[127],
        v24,
        v29);
    }
    if ( *(_QWORD *)(v13 + 368) )
    {
      TcpDeliverLoopbackDataToClient((PKSPIN_LOCK)v13);
    }
    else if ( (*(_DWORD *)(v13 + 116) & 0x80u) != 0 )
    {
      TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)v13);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v13, v14);
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( !*(_DWORD *)(v13 + 104) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v13 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v13 + 488);
      }
      else
      {
        *(_QWORD *)(v13 + 488) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v13 + 488));
      }
    }
    if ( v11 )
      TcpFinAcknowledged((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x400000u;
    if ( (_bittest(SpinLock + 29, 0x10u) & ((SpinLock[30] & 2) == 0)) == 0 )
      goto LABEL_31;
  }
  if ( (*(_DWORD *)(v13 + 588) & 0x10) != 0 )
  {
    v25 = -1073741299;
  }
  else
  {
    v25 = -1073741436;
    if ( (*(_DWORD *)(v13 + 116) & 0x400) != 0 )
      v25 = -1073741247;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v13, v14);
  v23 = v25;
LABEL_57:
  TcpCompleteLoopbackTcbSendBlock(&v34, v22, v23);
  TcpDereferenceTcb(v13);
}
