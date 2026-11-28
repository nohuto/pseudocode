/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00AF5B0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C0049550 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00AE860 (TcpResumeLoopbackTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0116534 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C0119120 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     WfpIsOffloadPossibleEx @ 0x1C004CA70 (WfpIsOffloadPossibleEx.c)
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpAcceptFin @ 0x1C005BBC0 (TcpAcceptFin.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00AF890 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00B9520 (TcpCompleteLoopbackTcbSendBlock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C0117804 (Template_pqqqqqqqq.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C011CF20 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C012B870 (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(int *SpinLock, KIRQL a2)
{
  KIRQL v2; // bp
  int v4; // eax
  __int64 v5; // rax
  KSPIN_LOCK v6; // r15
  char v7; // r14
  KSPIN_LOCK v8; // r12
  bool v9; // al
  char v10; // r14
  char v11; // al
  __int64 v12; // rdi
  KIRQL v13; // r13
  _DWORD *v14; // r8
  __int64 v15; // rbp
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char v21; // al
  KSPIN_LOCK v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // al
  unsigned int v27; // ebx
  __int16 v28; // [rsp+20h] [rbp-A8h]
  __int64 *v29; // [rsp+28h] [rbp-A0h]
  __int64 v30; // [rsp+30h] [rbp-98h]
  __int16 v31; // [rsp+60h] [rbp-68h] BYREF
  char v32; // [rsp+62h] [rbp-66h]
  char v33; // [rsp+63h] [rbp-65h]
  _BYTE v34[4]; // [rsp+64h] [rbp-64h] BYREF
  KSPIN_LOCK v35; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v36[2]; // [rsp+70h] [rbp-58h] BYREF

  v2 = a2;
  if ( *((char *)SpinLock + 578) >= 0 )
    goto LABEL_33;
  v4 = SpinLock[29];
  if ( (v4 & 0x400000) != 0 )
  {
    SpinLock[29] = v4 | 0x10000;
LABEL_33:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a2);
    return;
  }
  while ( 1 )
  {
    v5 = SpinLock[27];
    SpinLock[29] &= ~0x10000u;
    v6 = *((_QWORD *)SpinLock + 33);
    v7 = TcpThFlags[v5];
    if ( v6 )
    {
      v8 = *((_QWORD *)SpinLock + 35);
      v35 = *((_QWORD *)SpinLock + 34);
      *((_QWORD *)SpinLock + 34) = 0LL;
      *((_QWORD *)SpinLock + 35) = 0LL;
      *((_QWORD *)SpinLock + 33) = 0LL;
    }
    else
    {
      v35 = 0LL;
      v8 = 0LL;
      v6 = 0LL;
    }
    v9 = (v7 & 2) != 0;
    v10 = v7 & 1;
    v11 = (v10 != 0) + v9;
    if ( !v6 && !v11 )
    {
LABEL_28:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
      return;
    }
    v12 = *((_QWORD *)SpinLock + 4);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 104));
    SpinLock[29] |= 0x400000u;
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12);
    if ( (*(_BYTE *)(v12 + 120) & 2) != 0 )
      break;
    v14 = *(_DWORD **)(v12 + 24);
    if ( v14[7] != *(_DWORD *)(v12 + 652) || v14[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v14 + 8LL) + 4LL) )
      TcpUpdatePathInfoTcb(v12);
    v15 = *(_QWORD *)(v12 + 632);
    v16 = *(_WORD *)(*(_QWORD *)(v12 + 16) + 24LL);
    v17 = *(_WORD *)(v12 + 112);
    v30 = *(_QWORD *)(v12 + 656);
    v29 = *(__int64 **)(v12 + 24);
    v28 = *(_WORD *)(v12 + 114);
    v31 = 256;
    v32 = 0;
    if ( (int)WfpIsOffloadPossibleEx(v15, v16, (__int64)v29, v17, v28, v29, v30, 0, &v31) < 0
      || (int)KfdCheckOffloadFastLayers((unsigned __int8)v31, v34) < 0 )
    {
      goto LABEL_36;
    }
    v21 = v33;
    if ( !v34[0] )
    {
      v21 = v33 & 0xF0;
      v33 &= 0xF0u;
    }
    if ( (v21 & 1) == 0 || !HIBYTE(v31) && *(_QWORD *)(v15 + 616) )
    {
LABEL_36:
      TcpAbortTcbDelivery(v12, -1073741247);
      KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
      v25 = 3221226049LL;
      goto LABEL_53;
    }
    v22 = v35;
    *(_QWORD *)(v12 + 368) += v6;
    if ( v22 )
    {
      if ( *(_QWORD *)(v12 + 392) )
        **(_QWORD **)(v12 + 400) = v22;
      else
        *(_QWORD *)(v12 + 392) = v22;
      *(_QWORD *)(v12 + 400) = v8;
    }
    if ( v10 )
    {
      *(_WORD *)(v12 + 120) |= 8u;
      LOBYTE(v18) = 1;
      TcpAcceptFin((PKSPIN_LOCK)v12, v18, 0LL);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
    {
      v36[0] = SpinLock;
      v36[1] = 0LL;
      v26 = TcpComputeRtoTcbSend((__int64)SpinLock, 0LL, v19, v20);
      Template_pqqqqqqqq(
        SpinLock[83],
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v36,
        (_DWORD)SpinLock,
        SpinLock[48],
        SpinLock[38],
        v6,
        SpinLock[32],
        SpinLock[124],
        SpinLock[125],
        v26,
        SpinLock[83]);
    }
    if ( *(_QWORD *)(v12 + 368) )
    {
      TcpDeliverLoopbackDataToClient((PKSPIN_LOCK)v12);
    }
    else if ( (*(_DWORD *)(v12 + 116) & 0x80u) != 0 )
    {
      TcpDeliverLoopbackFinToClient((PKSPIN_LOCK)v12);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v12 + 116) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v12 + 480);
      }
      else
      {
        *(_QWORD *)(v12 + 480) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v12 + 480), v23);
      }
    }
    if ( v10 )
      TcpFinAcknowledged((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x400000u;
    if ( (_bittest(SpinLock + 29, 0x10u) & ((SpinLock[30] & 2) == 0)) == 0 )
      goto LABEL_28;
  }
  if ( (*(_DWORD *)(v12 + 580) & 0x10) != 0 )
  {
    v27 = -1073741299;
  }
  else
  {
    v27 = -1073741436;
    if ( (*(_DWORD *)(v12 + 116) & 0x400) != 0 )
      v27 = -1073741247;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v12, v13);
  v25 = v27;
LABEL_53:
  TcpCompleteLoopbackTcbSendBlock(&v35, v24, v25);
  TcpDereferenceTcb(v12);
}
