/*
 * XREFs of TcpLoopbackTcbSend @ 0x1C00B0CE0
 * Callers:
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpResumeLoopbackTcbSend @ 0x1C00BE09C (TcpResumeLoopbackTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0119BA0 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011CDC4 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpDereferenceTcb @ 0x1C0001D20 (TcpDereferenceTcb.c)
 *     WfpIsOffloadPossibleEx @ 0x1C002E110 (WfpIsOffloadPossibleEx.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00B0FD0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00BCC28 (TcpCompleteLoopbackTcbSendBlock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqqqqq @ 0x1C011B14C (Template_pqqqqqqqq.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C0122908 (TcpDeliverLoopbackFinToClient.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 */

void __fastcall TcpLoopbackTcbSend(int *SpinLock, KIRQL a2)
{
  KIRQL v2; // bp
  int v4; // eax
  char v5; // cl
  __int64 v6; // rax
  KSPIN_LOCK v7; // r15
  unsigned __int8 v8; // r14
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
  unsigned int v25; // r8d
  unsigned int v26; // edx
  int v27; // ecx
  unsigned int v28; // ebx
  __int16 v29; // [rsp+20h] [rbp-A8h]
  __int16 v30[2]; // [rsp+20h] [rbp-A8h]
  __int64 *v31; // [rsp+28h] [rbp-A0h]
  int v32; // [rsp+28h] [rbp-A0h]
  __int64 v33; // [rsp+30h] [rbp-98h]
  int v34; // [rsp+38h] [rbp-90h]
  __int64 v35; // [rsp+58h] [rbp-70h]
  __int16 v36; // [rsp+60h] [rbp-68h] BYREF
  char v37; // [rsp+62h] [rbp-66h]
  char v38; // [rsp+63h] [rbp-65h]
  char v39; // [rsp+64h] [rbp-64h] BYREF
  KSPIN_LOCK v40; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v41[2]; // [rsp+70h] [rbp-58h] BYREF

  v2 = a2;
  if ( (*((_BYTE *)SpinLock + 610) & 0x10) == 0 )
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
    v7 = *((_QWORD *)SpinLock + 35);
    v8 = TcpThFlags[v6];
    if ( v7 )
    {
      v9 = *((_QWORD *)SpinLock + 37);
      v40 = *((_QWORD *)SpinLock + 36);
      *((_QWORD *)SpinLock + 36) = 0LL;
      *((_QWORD *)SpinLock + 37) = 0LL;
      *((_QWORD *)SpinLock + 35) = 0LL;
    }
    else
    {
      v40 = 0LL;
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
    v16 = *(_QWORD *)(v13 + 664);
    v17 = *(_WORD *)(*(_QWORD *)(v13 + 16) + 24LL);
    v18 = *(_WORD *)(v13 + 112);
    v33 = *(_QWORD *)(v13 + 680);
    v31 = *(__int64 **)(v13 + 24);
    v29 = *(_WORD *)(v13 + 114);
    v36 = 256;
    v37 = 0;
    if ( (int)WfpIsOffloadPossibleEx((volatile signed __int32 *)v16, v17, (__int64)v31, v18, v29, v31, v33, 0, &v36) < 0
      || (int)KfdCheckOffloadFastLayers((unsigned __int8)v36, &v39) < 0 )
    {
      goto LABEL_39;
    }
    v20 = v38;
    if ( !v39 )
    {
      v20 = v38 & 0xF0;
      v38 &= 0xF0u;
    }
    if ( (v20 & 1) == 0 || !HIBYTE(v36) && *(_QWORD *)(v16 + 664) )
    {
LABEL_39:
      TcpAbortTcbDelivery((_DWORD *)v13, -1073741247);
      KeReleaseSpinLock((PKSPIN_LOCK)v13, v14);
      v23 = 3221226049LL;
      goto LABEL_57;
    }
    v21 = v40;
    *(_QWORD *)(v13 + 400) += v7;
    if ( v21 )
    {
      if ( *(_QWORD *)(v13 + 424) )
        **(_QWORD **)(v13 + 432) = v21;
      else
        *(_QWORD *)(v13 + 424) = v21;
      *(_QWORD *)(v13 + 432) = v9;
    }
    if ( v11 )
    {
      *(_WORD *)(v13 + 120) |= 8u;
      LOBYTE(v19) = 1;
      TcpAcceptFin((_DWORD *)v13, v19, 0LL);
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
    {
      v24 = TcpComputeRtoTcbSendInternal((__int64)SpinLock, 1);
      v25 = (unsigned int)SpinLock[133] >> 2;
      v26 = (unsigned int)SpinLock[132] >> 3;
      v41[1] = 0LL;
      v27 = SpinLock[90];
      LODWORD(v35) = v27;
      v34 = SpinLock[32];
      v32 = SpinLock[37];
      *(_DWORD *)v30 = SpinLock[48];
      v41[0] = SpinLock;
      Template_pqqqqqqqq(
        v27,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v41,
        (_DWORD)SpinLock,
        v30[0],
        v32,
        v7,
        v34,
        v26,
        v25,
        v24,
        v35);
    }
    if ( *(_QWORD *)(v13 + 400) )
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
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v13 + 512);
      }
      else
      {
        *(_QWORD *)(v13 + 512) = 0LL;
        TcpCleanupTcbWorkQueueRoutine((_QWORD *)(v13 + 512));
      }
    }
    if ( v11 )
      TcpFinAcknowledged((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x400000u;
    if ( (((SpinLock[30] & 2) == 0) & _bittest(SpinLock + 29, 0x10u)) == 0 )
      goto LABEL_31;
  }
  if ( (*(_DWORD *)(v13 + 612) & 0x10) != 0 )
  {
    v28 = -1073741299;
  }
  else
  {
    v28 = -1073741436;
    if ( (*(_DWORD *)(v13 + 116) & 0x400) != 0 )
      v28 = -1073741247;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v13, v14);
  v23 = v28;
LABEL_57:
  TcpCompleteLoopbackTcbSendBlock(&v40, v22, v23);
  TcpDereferenceTcb(v13);
}
